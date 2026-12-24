package id.usu.penilai;
 
import com.sun.net.httpserver.HttpExchange;
import com.sun.net.httpserver.HttpServer;
 
import java.io.IOException;
import java.io.OutputStream;
import java.net.InetSocketAddress;
import java.net.URLDecoder;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
 
/**
 * Server HTTP sederhana (tanpa dependensi tambahan).
 *  - GET  /            -> menyajikan berkas statis dari folder proyek
 *  - POST /api/nilai   -> menerima data form, mengembalikan hasil penilaian (JSON)
 * Jalankan dari folder proyek: javac -d out *.java
 * Lalu: java -cp out id.usu.penilai.server
 */
public class server {
    private static final kelayakan PENILAI = new kelayakan();
    private static final Path PUBLIC_DIR = Path.of(".").toAbsolutePath().normalize();
    private static final Set<String> STATIC_FILES = Set.of("index.html", "style.css", "add.js");
 
    public static void main(String[] args) throws IOException {
        int port = args.length > 0 ? Integer.parseInt(args[0]) : 8080;
        HttpServer httpServer = HttpServer.create(new InetSocketAddress(port), 0);
        httpServer.createContext("/api/nilai", server::handleNilai);
        httpServer.createContext("/", server::handleStatic);
        httpServer.start();
        System.out.println("Server berjalan di http://localhost:" + port);
    }
 
    private static void handleNilai(HttpExchange ex) throws IOException {
        if (!"POST".equals(ex.getRequestMethod())) {
            kirim(ex, 405, "text/plain; charset=utf-8", "Gunakan POST".getBytes(StandardCharsets.UTF_8));
            return;
        }
        String body = new String(ex.getRequestBody().readAllBytes(), StandardCharsets.UTF_8);
        try {
            spec s = parse(body);
            List<hasil> hasil = PENILAI.periksa(s);
            String json = keJson(hasil, PENILAI.tentukanKategori(hasil), PENILAI.estimasiEwasteKg(s.jumlahPc));
            kirim(ex, 200, "application/json; charset=utf-8", json.getBytes(StandardCharsets.UTF_8));
        } catch (RuntimeException e) {
            String err = "{\"error\":\"Data tidak valid. Lengkapi semua kolom.\"}";
            kirim(ex, 400, "application/json; charset=utf-8", err.getBytes(StandardCharsets.UTF_8));
        }
    }
 
    private static spec parse(String body) {
        Map<String, String> f = new HashMap<>();
        for (String pair : body.split("&")) {
            String[] kv = pair.split("=", 2);
            if (kv.length == 2) {
                f.put(URLDecoder.decode(kv[0], StandardCharsets.UTF_8),
                      URLDecoder.decode(kv[1], StandardCharsets.UTF_8));
            }
        }
        spec s = new spec();
        s.arsitektur = wajib(f, "arch");
        s.generasi = wajib(f, "gen");
        s.inti = Integer.parseInt(wajib(f, "cores"));
        s.ghz = Double.parseDouble(wajib(f, "ghz"));
        s.tpm = wajib(f, "tpm");
        s.firmware = wajib(f, "fw");
        s.secureBoot = wajib(f, "sb");
        s.ramGb = Double.parseDouble(wajib(f, "ram"));
        s.ramBisaDitambah = "yes".equals(f.getOrDefault("ramUp", "yes"));
        s.penyimpananGb = Double.parseDouble(wajib(f, "sto"));
        s.penyimpananBisaDiperluas = "yes".equals(f.getOrDefault("stoUp", "yes"));
        s.peran = wajib(f, "role");
        s.jumlahPc = Math.max(1, Integer.parseInt(f.getOrDefault("qty", "1")));
        return s;
    }
 
    private static String wajib(Map<String, String> f, String key) {
        String v = f.get(key);
        if (v == null || v.isBlank()) throw new IllegalArgumentException("Kolom kosong: " + key);
        return v;
    }
 
    private static String keJson(List<hasil> hasil, kelayakan.Kategori k, double kg) {
        StringBuilder sb = new StringBuilder("{\"kategori\":\"").append(k).append("\",\"ewasteKg\":")
                .append(String.format(java.util.Locale.ROOT, "%.2f", kg)).append(",\"cek\":[");
        for (int i = 0; i < hasil.size(); i++) {
            hasil h = hasil.get(i);
            if (i > 0) sb.append(',');
            sb.append("{\"parameter\":\"").append(esc(h.parameter))
              .append("\",\"status\":\"").append(h.status)
              .append("\",\"alasan\":\"").append(esc(h.alasan))
              .append("\",\"langkah\":\"").append(esc(h.langkahPerbaikan)).append("\"}");
        }
        return sb.append("]}").toString();
    }
 
    private static String esc(String s) {
        return s.replace("\\", "\\\\").replace("\"", "\\\"").replace("\n", "\\n");
    }
 
    private static void handleStatic(HttpExchange ex) throws IOException {
        String path = ex.getRequestURI().getPath();
        if (path.equals("/")) path = "/index.html";
        String fileName = path.substring(1);
        Path file = PUBLIC_DIR.resolve(fileName).normalize();
        if (!STATIC_FILES.contains(fileName) || !Files.isRegularFile(file)) {
            kirim(ex, 404, "text/plain; charset=utf-8", "Tidak ditemukan".getBytes(StandardCharsets.UTF_8));
            return;
        }
        String type = path.endsWith(".css") ? "text/css; charset=utf-8"
                : path.endsWith(".js") ? "text/javascript; charset=utf-8"
                : "text/html; charset=utf-8";
        kirim(ex, 200, type, Files.readAllBytes(file));
    }
 
    private static void kirim(HttpExchange ex, int kode, String type, byte[] data) throws IOException {
        ex.getResponseHeaders().set("Content-Type", type);
        ex.sendResponseHeaders(kode, data.length);
        try (OutputStream os = ex.getResponseBody()) {
            os.write(data);
        }
    }
}
