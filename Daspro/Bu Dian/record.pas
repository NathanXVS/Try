// program recordintro;
// uses wincrt;
// type
//     date = record
//     tanggal: 1..31;
//     bulan: 1..12;
//     tahun: 1900..2100;
// end;
// var
//     waktu: date;
// begin
//     waktu.tanggal := 6;
//     waktu.bulan := 1;
//     waktu.tahun := 2014;
//     writeln('Hari ini adalah ', waktu.tanggal, '-', waktu.bulan, '-', waktu.tahun);
// end.

program recordintro;
uses wincrt;
type
    date = record
    tanggal: 1..31;
    bulan: 1..12;
    tahun: 1900..2100;
end;
var
    waktu: date;
begin
    with waktu do
    begin
        tanggal := 6;
        bulan := 1;
        tahun := 2014;
        writeln('Hari ini adalah ', tanggal, '-', bulan, '-', tahun);
    end;
end.