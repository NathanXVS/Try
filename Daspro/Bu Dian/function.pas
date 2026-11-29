// uses wincrt;
// var
//     a, b, c: integer;
// function jumlah_1(x, y: integer): integer;
// begin
//     jumlah_1 := x + y;
// end;
// function jumlah_2(x: integer; y: integer; z: integer):integer;
// begin
//     jumlah_2 := (x + y) + z;
// end;
// begin
//     write('Masukkan bil pertama: ');
//     readln(a);
//     write('Masukkan bil kedua: ');
//     readln(b);
//     write('Masukkan bil ketiga: ');
//     readln(c);
//     writeln('Hasil adalah: ', jumlah_1(a, b));
//     writeln('Hasil adalah: ', jumlah_2(a, b, c));
// end.

// program contoh4;
// uses wincrt;
// function pangkatl(x: real; y: integer):real;
// var
//     pangkat: real;
//     i: integer;
// begin
//     pangkat := 1;
//     for i := 1 to y do
//     pangkat := pangkat * x;
//     pangkatl := pangkat;
// end;
// var
//     a: real;
//     b: integer;
// begin
//     write('Nilai akan dipangkatkan? ');
//     readln(a);
//     write('Dipangkatkan dengan ? ');
//     readln(b);
//     writeln(a:9:2, ' Pangkat ', b, ' adalah ', pangkatl(a, b):9:2);
// end.

// uses wincrt;
// function fungsi2(y: integer):integer;
// begin
//     fungsi2 := y * 2;
// end;
// function fungsi1(x: integer):integer;
// begin
//     fungsi1 := fungsi2(x) + 5;
// end;
// begin
//     writeln(fungsi1(3));
// end.

// uses crt;
// var
//     a, b, c, d: integer;
// function p1(x, y: integer):integer;
// begin
//     p1 := x * y + 1;
// end;
// function p2(y: integer):integer;
// begin
//     p2 := (2 * y + 7);
// end;
// function p3(x, y, z, f: integer):integer;
// begin
//     p3 := p1(x, y) + z * p2(y) + f;
// end;
// begin
//     clrscr;
//     write('a: ');
//     readln(a);
//     write('b: ');
//     readln(b);
//     write('c: ');
//     readln(c);
//     write('x: ');
//     readln(d);
//     writeln('Hasilnya: ', p3(a, d, b, c));
// end.

// program rekrusif;
// uses wincrt;
// var
//     a, b: integer;
//     neg: real;
// function pangkat(x, y: integer):longint;
// begin
//     if y = 0 then
//     pangkat := 1
//     else
//     pangkat := x * pangkat(x, y - 1);
// end;
// begin
//     writeln('Menghitung a pangkat b');
//     write('Masukkan bilangan a: ');
//     readln(a);
//     write('Masukkan bilangan b: ');
//     readln(b);
//     if b < 0 then
//     begin
//         neg := 1 / (pangkat(a, abs(b)));
//         writeln(a, ' pangkat ', b, ' = ', neg:6:2);
//     end
//     else
//     writeln(a, ' pangkat ', b, ' = ', pangkat(a, b));
// end.