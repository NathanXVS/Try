uses crt;
type
    p_a = ^integer;
var
    pointer_angka: p_a;
    pointer_angka2: ^p_a;
    angka: integer;
begin
    clrscr;
    angka := 10;
    pointer_angka := @angka;
    pointer_angka2 := @pointer_angka;
    write(pointer_angka2^^);
end.