program KalkulatorMenu;
var
  pilih: integer;
  a, b: real;
function Tambah(x, y: real): real;
begin
    Tambah := x + y; 
end;
function Kurang(x, y: real): real;
begin 
    Kurang := x - y; 
end;
function Kali(x, y: real): real;
begin 
    Kali := x * y; 
end;
function Bagi(x, y: real): real;
begin 
    Bagi := x / y; 
end;
function Pangkat(x: real; p: integer): real;
var i: integer; h: real;
begin
    h := 1;
    for i := 1 to abs(p) do h := h * x;
    if p < 0 then h := 1 / h;
    Pangkat := h;
end;

procedure TampilMenu;
begin
    writeln;
    writeln('=== KALKULATOR ===');
    writeln('1. Tambah    4. Bagi');
    writeln('2. Kurang    5. Pangkat');
    writeln('3. Kali      6. Akar kuadrat');
    writeln('0. Keluar');
    write('Pilih: ');
end;
procedure BacaAngka;
begin
    write('Angka pertama: '); readln(a);
    write('Angka kedua  : '); readln(b);
end;
begin
    repeat
        TampilMenu;
        readln(pilih);
        if (pilih >= 1) and (pilih <= 5) then BacaAngka;
        case pilih of
        1: writeln('Hasil = ', Tambah(a, b):0:2);
        2: writeln('Hasil = ', Kurang(a, b):0:2);
        3: writeln('Hasil = ', Kali(a, b):0:2);
        4: if b = 0 then writeln('Tidak bisa dibagi nol!') else
            writeln('Hasil = ', Bagi(a, b):0:2);
        5: writeln('Hasil = ', Pangkat(a, round(b)):0:2);
        6: 
        begin
            write('Bilangan: '); readln(a);
            if a < 0 then writeln('Tidak bisa akar negatif!')
            else writeln('Hasil = ', sqrt(a):0:2);
        end;
        0: writeln('Terima kasih!');
        else writeln('Pilihan tidak ada.');
        end;
    until (pilih = 0);
end.