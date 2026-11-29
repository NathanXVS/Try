program penginapan;
uses crt;
label
    utama;
var
    nama, nomortelepon: string;
    umur, jumlahmalam, jam, jumlahtamu, kamar: byte;
    totalbiaya: real;
    hari, bulan, tahun, jumlahhari: integer;
    tipekamar, menu: char;
    kabisat: boolean;
function namakamar(kode: char):string;
begin
    case kode of
        'S', 's': namakamar := 'Standard Room';
        'D', 'd': namakamar := 'Deluxed Room';
        'V', 'v': namakamar := 'VIP Room';
    else
        namakamar := 'Tipe invalid';
    end;
end;
function hargakamar(kode: char): real;
begin
    case kode of
        'S', 's' : hargakamar := 400000;
        'D', 'd' : hargakamar := 645000;
        'V', 'v' : hargakamar := 1250000;
    else
        hargakamar := 0;    
    end;
end;
begin
    utama:
    clrscr;
    writeln('-----------Selamat datang di hotel kami-----------');
    writeln('[1] Tentang program ini');
    writeln('[2] Pesan sekarang');
    writeln('[3] Keluar');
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
            writeln('----------------Pesan Sekarang----------------');
            writeln('[S] Standard Room  (Rp. 400.000/Malam)');
            writeln('[D] Deluxed Room   (Rp. 645.000/Malam)');
            writeln('[V] VIP Room       (Rp. 1.250.000/Malam)');
            writeln('----------------------------------------------');
            write('Tipe kamar mana yang ingin dipesan?[S/D/V] ');
            readln(tipekamar);
            while (true) do
            begin
                write('Berapa malam(1-7)? ');
                readln(jumlahmalam);
                if (jumlahmalam > 0) and (jumlahmalam < 8) then
                    break;
            end;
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
                if (hari >= 0) and (hari <= jumlahhari) then
                    break;
            end;
        end;
    end;
end.