// uses crt;
// type mahasiswa = record
//     nama, alamat, nim: string;
//     umur: integer;
// end;
// var
//     mhs, mhs1: mahasiswa;
// begin
//     clrscr;
//     mhs.nama := 'Johnathan';
//     mhs.umur := 18;
//     mhs.alamat := 'Medan';
//     mhs.nim := '084';
//     writeln(mhs.nama);
//     writeln(mhs.umur);
//     writeln(mhs.alamat);
//     writeln(mhs.nim);

//     mhs1 := mhs;
//     writeln(mhs1.nama);
//     writeln(mhs1.umur);
//     writeln(mhs1.alamat);
//     writeln(mhs1.nim);
// end.

// uses crt;
// type mahasiswa = record
//     nama, alamat, nim: string;
//     umur: integer;
// end;
// var
//     mhs, mhs1: mahasiswa;
// begin
//     clrscr;
//     with mhs do
//     begin
//         nama := 'Johnathan';
//         umur := 18;
//         writeln(nama);
//         writeln(umur)
//     end;
// end.

// uses crt;
// type talamat = record
//     kota, jalan: string;
// end;
// type mahasiswa = record
//     nama, nim: string;
//     alamat: talamat;
//     umur: integer;
// end;
// var
//     mhs, mhs1: mahasiswa;
// begin
//     clrscr;
//     mhs.nama := 'Johnathan';
//     mhs.umur := 18;
//     mhs.alamat.kota := 'Medan';
//     mhs.alamat.jalan := 'Jl.Tuasan';
//     mhs.nim := '084';
//     writeln(mhs.nama);
//     writeln(mhs.umur);
//     writeln(mhs.alamat.kota);
//     writeln(mhs.alamat.jalan);
//     writeln(mhs.nim);
// end.

uses crt;
type talamat = record
    kota, jalan: string;
end;
type mahasiswa = record
    nama, nim: string;
    alamat: talamat;
    umur: integer;
end;
var
    mhs: array[1..3] of mahasiswa;
    i: integer;
begin
    clrscr;
    for i := 1 to 3 do
    begin
        writeln('Data ke-', i);
        write('Input nama mahasiswa: ');
        readln(mhs[i].nama);
        write('Input umur mahasiswa: ');
        readln(mhs[i].umur);
        write('Input kota mahasiswa: ');
        readln(mhs[i].alamat.kota);
        write('Input alamat mahasiswa: ');
        readln(mhs[i].alamat.jalan);
        write('Input NIM mahasiswa: ');
        readln(mhs[i].nim);
    end;
    writeln;
    for i := 1 to 3 do
    begin
        writeln('Data mahasiswa ke-', i);
        writeln('Nama mahasiswa: ', mhs[i].nama);
        writeln('Umur          : ', mhs[i].umur);
        writeln('Kota          : ', mhs[i].alamat.kota);
        writeln('Alamat        : ', mhs[i].alamat.jalan);
        writeln('NIM           : ', mhs[i].nim);
        writeln;
    end;
end.