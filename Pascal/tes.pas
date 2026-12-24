// uses crt;
// var
//     i, t, minimum, maksimum: integer;
//     a: array[1..5] of integer;
//     r: real;
// begin
//     clrscr;
//     t := 0;
//     minimum := 0;
//     maksimum := 0;
//     for i := 1 to 5 do
//     begin
//         write('Input angka ke-', i, ': ');
//         readln(a[i]);
//         t := t + a[i];
//         if (i = 1) or (a[i] < minimum) then
//             minimum := a[i];
//         if (i = 1) or (a[i] > maksimum) then
//             maksimum := a[i];
//     end;
//     r := t / 5;
//     writeln('Jumlah total dari angka yang diinput adalah: ', t);
//     writeln('Rata-rata: ', r:0:2);
//     writeln('Nilai minimum: ', minimum);
//     writeln('Nilai maksimum: ', maksimum);
// end.

uses crt;
const
    max = 100;
type
    mahasiswa = record
        nama, nim: string;
        nilai: integer;
    end;
    tmahasiswa = array[1..max] of mahasiswa;
var
    mhs: tmahasiswa;
    n, i, t, minimum, maksimum, kkm: integer;
    r: real;
begin
    clrscr;
    write('Jumlah mahasiswa: ');
    readln(n);
    clrscr;
    t := 0;
    minimum := 0;
    maksimum := 0;
    kkm := 70;
    for i := 1 to n do
    begin
        writeln('Data ke-', i);
        with mhs[i] do
        begin
            write('Nama: ');
            readln(nama);
            write('NIM: ');
            readln(nim);
            write('Nilai: ');
            readln(nilai);
            writeln('---------------------------------');
            if (i = 1) or (nilai < minimum) then
                minimum := nilai;
            if (i = 1) or (nilai > maksimum) then
                maksimum := nilai;
            t := t + nilai;
        end;
    end;
    r := t / n;
    writeln('Rata-rata nilai: ', r:0:2);
    readln;
    clrscr;
    writeln('Pemilik nilai minimum: ');
    for i := 1 to n do
    begin
        if mhs[i].nilai = minimum then
        begin
            writeln(mhs[i].nama, ' (', mhs[i].nim, ')');
            writeln('Nilai: ', mhs[i].nilai);
        end;
    end;
    writeln('---------------------------------');
    writeln('Pemilik nilai maksimum: ');
    for i := 1 to n do
    begin
        if mhs[i].nilai = maksimum then
        begin
            writeln(mhs[i].nama, ' (', mhs[i].nim, ')');
            writeln('Nilai: ', mhs[i].nilai);
        end;
    end;
    readln;
    clrscr;
    writeln('Daftar mahasiswa yang lulus: ');
    for i := 1 to n do
    begin
        if mhs[i].nilai >= kkm then
        begin
            writeln(i, '. ', mhs[i].nama, ' (', mhs[i].nim, ')');
            writeln('Dengan nilai: ', mhs[i].nilai);
            writeln('---------------------------------');
        end;
    end;
end.