program sistem_penginapan;
uses crt;
label
    utama;
var
    nama: string;
    lamainap: integer;
    kodekamar: char;
    hargapermalam, totalkotor, potongan, total: real;
function tipekamar(kode: char): string;
begin
    case UpCase(kode) of
        'S', 's': tipekamar := 'Standard Room';
        'D', 'd': tipekamar := 'Deluxe Room';
        'V', 'v': tipekamar := 'VIP Suite';
    else 
        tipekamar := 'Tipe Invalid';
    end;
end;
function hargakamar(kode: char): real;
begin
    case UpCase(kode) of
        'S', 's': hargakamar := 350000;
        'D', 'd': hargakamar := 600000;
        'V', 'v': hargakamar := 1200000;
    else
        hargakamar := 0;
    end;
end;
function hitungdiskon(totalharga: real; hari: integer): real;
begin
    if hari > 5 then
        hitungdiskon := totalharga * 0.15
    else if hari >= 3 then
        hitungdiskon := totalharga * 0.1
    else
        hitungdiskon := 0;
end;
function hitungtotalbayar(harga: real; hari: integer): real;
var
    subtotal, diskon: real;
begin
    subtotal := harga * hari;
    diskon := hitungdiskon(subtotal, hari);
    hitungtotalbayar := subtotal - diskon;
end;
begin
    utama:
    clrscr;
    writeln('=== SISTEM RESERVASI HOTEL ===');
    write('Nama Tamu                  : ');
    readln(nama);
    writeln('Pilih Kode Kamar [S/D/V]   :');
    writeln('  [S] Standard (Rp 350.000)');
    writeln('  [D] Deluxe   (Rp 600.000)');
    writeln('  [V] VIP      (Rp 1.200.000)');
    write('Masukkan Kode              : '); readln(kodekamar);
    write('Lama Menginap (malam)      : '); readln(lamainap);
    hargapermalam := hargakamar(kodekamar);
    if hargapermalam = 0 then
    writeln('Kode kamar tidak valid! Silakan ulangi.')
    else
    begin
        totalkotor := hargapermalam * lamainap;
        potongan := hitungdiskon(totalkotor, lamainap);
        total := hitungtotalbayar(hargapermalam, lamainap);
        writeln;
        writeln('--- STRUK PEMBAYARAN ---');
        writeln('Nama Tamu      : ', nama);
        writeln('Tipe Kamar     : ', tipekamar(kodekamar));
        writeln('Harga/Malam    : Rp ', hargapermalam:0:0);
        writeln('Lama Inap      : ', lamainap, ' malam');
        writeln('Subtotal       : Rp ', totalkotor:0:0);
        writeln('Diskon         : Rp ', potongan:0:0);
        writeln('Total Bayar    : Rp ', total:0:0);
    end;
end.