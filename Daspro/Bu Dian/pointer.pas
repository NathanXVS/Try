// program pointer01;
// uses wincrt, crt;
// type
//     ptrinteger = ^integer;
// var 
//     ptrbilangan: ptrinteger;
//     bilangan: integer;
// begin
//     clrscr;
//     bilangan := 10;
//     writeln('Isi variabel bilangan = ', bilangan);
//     ptrbilangan := @bilangan;
//     writeln('Nilai yang ditunjuk oleh ptrbilangan = ', ptrbilangan^);
//     readln;
// end.

// uses wincrt, crt;
// var
//     p: ^integer;
//     nilai: integer;
// begin
//     clrscr;
//     nilai := 12;
//     p := @nilai;
//     writeln(p^);
//     p^ := 100;
//     writeln(p^);
//     writeln(nilai);
//     readln;
// end.

uses wincrt;
type
    data = record
    nama: string[20];
    nilai: real;
end;
var
    ptrdata: ^data;
begin
    new(ptrdata);
    ptrdata^.nama := 'Amir';
    ptrdata^.nilai := 90;
    with ptrdata^ do
    begin
        writeln(nama, nilai:4:0);
        dispose(ptrdata);
        write(nama, nilai);
    end;
end.