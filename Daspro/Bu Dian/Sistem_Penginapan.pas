program penginapan;
uses crt;
label
    utama, pesan, opsi3;
const
    makspemesanan = 10;
    maksstandard = 5;
    maksdeluxed = 3;
    maksvip = 2;
var
    nama, nomortelepon: string;
    umur, jumlahmalam, bayar: byte;
    totalbiaya, hargapermalam: real;
    hari, bulan, tahun, jumlahhari, i, waktu, jumlahpemesanan, jumlahstandard, jumlahdeluxed, jumlahvip: integer;
    tipekamar, menu, konfirmasi, tanya1: char;
    kabisat: boolean;
    daftarnama: array[1..makspemesanan] of string;
    daftarnomortelepon: array[1..makspemesanan] of string;
    daftartipekamar: array[1..makspemesanan] of char;
    daftarjumlahmalam: array[1..makspemesanan] of byte;
    daftarhari, daftarbulan, daftartahun: array[1..makspemesanan] of integer;
    daftartotalbiaya: array[1..makspemesanan] of real;
function namakamar(kode: char):string;
begin
    if (kode = 'S') or (kode = 's') then
        namakamar := 'Standard Room'
    else if (kode = 'D') or (kode = 'd') then
        namakamar := 'Deluxed Room'
    else if (kode = 'V') or (kode = 'v') then
        namakamar := 'VIP Room'
    else
        namakamar := 'Tipe Invalid';
end;
function hargakamar(kode: char): real;
begin
    if (kode = 'S') or (kode = 's') then
        hargakamar := 400000
    else if (kode = 'D') or (kode = 'd') then
        hargakamar := 645000
    else if (kode = 'V') or (kode = 'v') then
        hargakamar := 1250000
    else    
        hargakamar := 0;
end;
begin
    jumlahpemesanan := 0;
    jumlahstandard := 0;
    jumlahdeluxed := 0;
    jumlahvip := 0;
    utama:
    clrscr;
    writeln('-----------Selamat datang di hotel kami-----------');
    writeln('[1] Tentang program ini');
    writeln('[2] Pesan sekarang');
    writeln('[3] Check Out');
    writeln('[4] Keluar');
    writeln;
    write('Pilih menu: ');
    readln(menu);
    case menu of
        '1':
        begin
            clrscr;
            writeln(#10#10);
            writeln('---------------Program ini dibuat untuk memesan kamar hotel---------------');
            delay(4000);
            goto utama;
        end;
        '2':
        begin
            if jumlahpemesanan >= makspemesanan then
            begin
                clrscr;
                writeln(#10#10);
                writeln('Kapasitas pemesanan sudah penuh');
                delay(2000);
                goto utama;
            end;
            pesan:
            clrscr;
            writeln('------------Isi data terlebih dahulu------------');
            write('Nama: ');
            readln(nama);
            write('Umur: ');
            readln(umur);
            if (umur < 17) then
            begin
                clrscr;
                writeln(#10#10);
                writeln('------------Kamu belum bisa menginap, silahkan datang kembali apabila sudah umur 17 tahun ya, ', nama, '------------');
                delay(3000);
                goto utama;
            end;
            write('Nomor telepon: ');
            readln(nomortelepon);
            delay(2000);
            clrscr;
            writeln('-----------------------Pesan Sekarang-----------------------');
            writeln('[S] Standard Room  (Rp. 400.000/Malam)     - Tersedia: ', maksstandard - jumlahstandard);
            writeln('[D] Deluxed Room   (Rp. 645.000/Malam)     - Tersedia: ', maksdeluxed - jumlahdeluxed);
            writeln('[V] VIP Room       (Rp. 1.250.000/Malam)   - Tersedia: ', maksvip - jumlahvip);
            writeln('------------------------------------------------------------');
            while (true) do
            begin
                write('Tipe kamar mana yang ingin dipesan [S/D/V]? ');
                readln(tipekamar);
                if (((tipekamar = 'S') or (tipekamar = 's')) and (jumlahstandard >= maksstandard)) 
                or (((tipekamar = 'D') or (tipekamar = 'd')) and (jumlahdeluxed >= maksdeluxed)) 
                or (((tipekamar = 'V') or (tipekamar = 'v')) and (jumlahvip >= maksvip)) then
                begin
                    writeln('Kuota untuk tipe kamar tersebut sudah penuh, silakan pilih tipe lain');
                    continue;
                end;
                break;
            end;
            while (true) do
            begin
                write('Berapa malam(1-7)? ');
                readln(jumlahmalam);
                if (jumlahmalam > 0) and (jumlahmalam < 8) then
                    break;
            end;
            hargapermalam := hargakamar(tipekamar);
            totalbiaya := hargapermalam * jumlahmalam;
            writeln;
            writeln('Isi data tanggal pemesanan');
            while (true) do
            begin
                write('Tahun: ');
                readln(tahun);
                if (tahun >= 2000) and (tahun < 2100) then
                    break;
            end;
            kabisat := (tahun mod 400 = 0) or ((tahun mod 4 = 0) and (tahun mod 100 <> 0));
            while (true) do
            begin
                write('Bulan: ');
                readln(bulan);
                if (bulan > 0) and (bulan < 13) then
                    break;
            end;
            if (bulan = 4) or (bulan = 6) or (bulan = 9) or (bulan = 11) then
                jumlahhari := 30
            else if (bulan = 2) then
            begin
                if kabisat then
                    jumlahhari := 29
                else
                    jumlahhari := 28;
            end
            else
                jumlahhari := 31;
            while (true) do
            begin
                write('Hari (angka): ');
                readln(hari);
                if (hari > 0) and (hari <= jumlahhari) then
                    break;
            end;
            delay(2000);
            clrscr;
            writeln('-------------Konfirmasi Pemesanan-------------');
            writeln('Nama           : ', nama);
            writeln('Nomor Telepon  : ', nomortelepon);
            writeln('Tipe kamar     : ', namakamar(tipekamar));
            writeln('Harga/Malam    : Rp. ', hargapermalam:0:2);
            writeln('Lama inap      : ', jumlahmalam);
            writeln('Tanggal        : ', hari, '-', bulan, '-', tahun);
            writeln('Total bayar    : Rp. ', totalbiaya:0:2);
            writeln;
            while (true) do
            begin
                write('Konfirmasi [Y/T]?');
                readln(konfirmasi);
                if (konfirmasi = 'Y') or (konfirmasi = 'y') or (konfirmasi = 'T') or (konfirmasi = 't') then
                    break;
            end;
            if (konfirmasi = 'Y') or (konfirmasi = 'y') then
            begin
                jumlahpemesanan := jumlahpemesanan + 1;
                daftarnama[jumlahpemesanan] := nama;
                daftarnomortelepon[jumlahpemesanan] := nomortelepon;
                daftartipekamar[jumlahpemesanan] := tipekamar;
                daftarjumlahmalam[jumlahpemesanan] := jumlahmalam;
                daftarhari[jumlahpemesanan] := hari;
                daftarbulan[jumlahpemesanan] := bulan;
                daftartahun[jumlahpemesanan] := tahun;
                daftartotalBiaya[jumlahpemesanan] := totalbiaya;
                if (tipekamar = 'S') or (tipekamar = 's') then
                    jumlahstandard := jumlahstandard + 1
                else if (tipekamar = 'D') or (tipekamar = 'd') then
                    jumlahdeluxed := jumlahdeluxed + 1
                else
                    jumlahvip := jumlahvip + 1;
                clrscr;
                writeln(#10#10);
                writeln('--------------Terima kasih sudah memesan--------------');
                delay(3000);
                goto utama;
            end
            else
            begin
                while (true) do
                begin
                    write('Apakah ada yang ingin diubah[Y/T]? ');
                    readln(tanya1);
                    if (tanya1 = 'Y') or (tanya1 = 'y') or (tanya1 = 'T') or (tanya1 = 't') then
                        break;
                end;
                if (tanya1 = 'Y') or (tanya1 = 'y') then
                    goto pesan
                else
                begin
                    clrscr;
                    writeln(#10#10);
                    writeln('----------------Silahkan pikirkan baik-baik terlebih dahulu----------------');
                    delay(2000);
                    goto utama;
                end;
            end;
        end;
        '3':
        begin
            opsi3:
            clrscr;
            writeln('--------------Daftar Pemesanan--------------');
            if jumlahpemesanan = 0 then
            begin
                writeln('Belum ada pemesanan...');
                delay(2000);
                goto utama;
            end
            else
            begin
                for i := 1 to jumlahPemesanan do
                begin
                    writeln;
                    writeln('Pemesanan ke-', i);
                    writeln('Nama           : ', daftarnama[i]);
                    writeln('Nomor Telepon  : ', daftarnomortelepon[i]);
                    writeln('Tipe kamar     : ', namakamar(daftartipeKamar[i]));
                    writeln('Lama inap      : ', daftarjumlahmalam[i], ' malam');
                    writeln('Tanggal        : ', daftarhari[i], '-', daftarbulan[i], '-', daftartahun[i]);
                    writeln('Total bayar    : Rp. ', daftartotalbiaya[i]:0:2);
                end;
            end;
            writeln;
            writeln('--------------Pembayaran--------------');
            writeln('[1] OVO/Dana/Gopay');
            writeln('[2] BCA');
            writeln('[3] Cash');
            writeln;
            write('Pembayaran melalui apa? ');
            readln(bayar);
            waktu := 10;
            if (bayar = 1) then
            begin
                clrscr;
                writeln(#10#10);
                writeln('Nomor: 08xx-xxxx-xxxx');
            end
            else if (bayar = 2) then
            begin
                clrscr;
                writeln(#10#10);
                writeln('No. Rekening: 211-xxx-xxx');
                writeln('Atas nama: John');
            end
            else if (bayar = 3) then
            begin
                clrscr;
                writeln(#10#10);
                writeln('Silahkan bayar sesuai dengan nominal yang ditentukan');
            end
            else
            begin
                clrscr;
                writeln(#10#10);
                writeln('Tipe pembayaran invalid...');
                delay(2000);
                goto opsi3;
            end;
            for i := 1 to 10 do
            begin
                waktu := waktu - i;
                delay(1000);
            end;
            goto utama;
        end;
        '4':
        begin
            clrscr;
            writeln(#10#10);
            writeln('-----------------Selamat Beristirahat-----------------');
            delay(3000);
        end;
        else
        begin
            clrscr;
            writeln(#10#10);
            writeln('-----------------Menu invalid-----------------');
            delay(2000);
            goto utama;
        end;
    end;
    clrscr;
end.