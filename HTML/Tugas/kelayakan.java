package id.usu.penilai;
 
import java.util.ArrayList;
import java.util.List;

public class kelayakan {
 
    public enum Kategori { LAYAK, LAYAK_BERSYARAT, TIDAK_LAYAK }
    public static final double KG_PER_PC = 1_540_000_000.0 / 400_000_000.0;
 
    public List<hasil> periksa(spec s) {
        List<hasil> hasil = new ArrayList<>();
        hasil.add(periksaProsesor(s));
        hasil.add(periksaTpm(s));
        hasil.add(periksaFirmware(s));
        hasil.add(periksaRam(s));
        hasil.add(periksaPenyimpanan(s));
        return hasil;
    }
 
    public Kategori tentukanKategori(List<hasil> checks) {
        boolean gagal = false, perbaikan = false;
        for (hasil check : checks) {
            if (check.status == hasil.Status.TIDAK_BISA_DIPERBAIKI) gagal = true;
            if (check.status == hasil.Status.BISA_DIPERBAIKI) perbaikan = true;
        }
        if (gagal) return Kategori.TIDAK_LAYAK;
        return perbaikan ? Kategori.LAYAK_BERSYARAT : Kategori.LAYAK;
    }
 
    public double estimasiEwasteKg(int jumlahPc) {
        return Math.max(1, jumlahPc) * KG_PER_PC;
    }
 
    private hasil periksaProsesor(spec s) {
        List<String> alasan = new ArrayList<>();
        hasil.Status st = hasil.Status.MEMENUHI;
        String langkah = "";
        if ("32".equals(s.arsitektur)) {
            st = hasil.Status.TIDAK_BISA_DIPERBAIKI;
            alasan.add("Prosesor 32-bit tidak didukung Windows 11.");
        }
        if ("old".equals(s.generasi)) {
            st = hasil.Status.TIDAK_BISA_DIPERBAIKI;
            alasan.add("Prosesor tidak ada dalam daftar yang didukung.");
        }
        if (s.inti < 2) {
            st = hasil.Status.TIDAK_BISA_DIPERBAIKI;
            alasan.add("Butuh minimal 2 inti.");
        }
        if (s.ghz < 1.0) {
            st = hasil.Status.TIDAK_BISA_DIPERBAIKI;
            alasan.add("Butuh kecepatan minimal 1 GHz.");
        }
        if (st == hasil.Status.MEMENUHI && "unknown".equals(s.generasi)) {
            st = hasil.Status.BISA_DIPERBAIKI;
            alasan.add("Dukungan prosesor belum dipastikan.");
            langkah = "Jalankan PC Health Check atau cocokkan tipe prosesor dengan daftar resmi Microsoft.";
        }
        if (st == hasil.Status.MEMENUHI) {
            alasan.add("64-bit, minimal 2 inti, 1 GHz, dan termasuk daftar didukung.");
        }
        if (st == hasil.Status.TIDAK_BISA_DIPERBAIKI) {
            langkah = "Kegagalan ini permanen. Prosesor tidak bisa diganti dengan mudah.";
        }
        return new hasil("Prosesor", st, String.join(" ", alasan), langkah);
    }
 
    private hasil periksaTpm(spec s) {
        switch (s.tpm) {
            case "on":
                return new hasil("TPM 2.0", hasil.Status.MEMENUHI, "TPM 2.0 aktif.", "");
            case "off":
                return new hasil("TPM 2.0", hasil.Status.BISA_DIPERBAIKI,
                        "TPM 2.0 tersedia tetapi nonaktif.",
                        "Aktifkan fTPM (AMD) atau PTT (Intel) di pengaturan BIOS/UEFI.");
            case "none":
                return new hasil("TPM 2.0", hasil.Status.TIDAK_BISA_DIPERBAIKI,
                        "Tidak ada TPM 2.0 pada perangkat keras.",
                        "Kegagalan ini permanen karena TPM 2.0 adalah perangkat keras.");
            default:
                return new hasil("TPM 2.0", hasil.Status.BISA_DIPERBAIKI,
                        "Status TPM belum diketahui.",
                        "Tekan Win+R, ketik tpm.msc, lalu lihat versi spesifikasinya.");
        }
    }
 
    private hasil periksaFirmware(spec s) {
        String nama = "UEFI dan Secure Boot";
        if ("none".equals(s.firmware) || "none".equals(s.secureBoot)) {
            String alasan = "none".equals(s.firmware)
                    ? "Perangkat tidak mendukung UEFI." : "Secure Boot tidak tersedia.";
            return new hasil(nama, hasil.Status.TIDAK_BISA_DIPERBAIKI, alasan,
                    "Kegagalan ini permanen pada firmware perangkat.");
        }
        List<String> alasan = new ArrayList<>();
        List<String> langkah = new ArrayList<>();
        if ("convert".equals(s.firmware)) {
            alasan.add("PC masih memakai BIOS lama (legacy).");
            langkah.add("Ubah disk dari MBR ke GPT (mis. dengan alat mbr2gpt), lalu ganti mode boot ke UEFI di BIOS.");
        }
        if ("off".equals(s.secureBoot)) {
            alasan.add("Secure Boot nonaktif.");
            langkah.add("Aktifkan Secure Boot di BIOS/UEFI.");
        }
        if ("unknown".equals(s.secureBoot)) {
            alasan.add("Status Secure Boot belum diketahui.");
            langkah.add("Tekan Win+R, ketik msinfo32, lalu lihat \"Secure Boot State\".");
        }
        if (alasan.isEmpty()) {
            return new hasil(nama, hasil.Status.MEMENUHI, "UEFI dengan Secure Boot aktif.", "");
        }
        return new hasil(nama, hasil.Status.BISA_DIPERBAIKI,
                String.join(" ", alasan), String.join(" ", langkah));
    }
 
    private hasil periksaRam(spec s) {
        if (s.ramGb >= 4) {
            return new hasil("RAM", hasil.Status.MEMENUHI,
                    s.ramGb + " GB, memenuhi minimal 4 GB.", "");
        }
        String alasan = "RAM " + s.ramGb + " GB, kurang dari 4 GB.";
        if (s.ramBisaDitambah) {
            return new hasil("RAM", hasil.Status.BISA_DIPERBAIKI, alasan,
                    "Tambah modul RAM hingga minimal 4 GB.");
        }
        return new hasil("RAM", hasil.Status.TIDAK_BISA_DIPERBAIKI, alasan,
                "RAM tidak bisa ditambah pada perangkat ini.");
    }
 
    private hasil periksaPenyimpanan(spec s) {
        if (s.penyimpananGb >= 64) {
            return new hasil("Penyimpanan", hasil.Status.MEMENUHI,
                    s.penyimpananGb + " GB, memenuhi minimal 64 GB.", "");
        }
        String alasan = "Penyimpanan " + s.penyimpananGb + " GB, kurang dari 64 GB.";
        if (s.penyimpananBisaDiperluas) {
            return new hasil("Penyimpanan", hasil.Status.BISA_DIPERBAIKI, alasan,
                    "Longgarkan ruang atau ganti dengan penyimpanan berkapasitas minimal 64 GB.");
        }
        return new hasil("Penyimpanan", hasil.Status.TIDAK_BISA_DIPERBAIKI, alasan,
                "Penyimpanan tidak bisa diperluas pada perangkat ini.");
    }
}