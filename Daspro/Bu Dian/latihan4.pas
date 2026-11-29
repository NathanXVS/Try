program no_4;
uses crt;
var
    a: integer;
function harga(x: real):real;
begin
    if (x >= 1000000) then
    x := x - (x * 0.1)
    else if (x >= 500000) then
    x := x - (x * 0.05)
    else
    x := x;
end;
begin
    write('Masukkan harga: ');
    readln(a);
    writeln('Harga yang harus dibayar: ', harga(a):0:2);
end.