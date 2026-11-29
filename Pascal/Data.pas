uses crt;
label
    main, da;
type
    data = record
    n, id, e, ad, g: string;
    a: integer;
    s: char;
end;
var
    d: array[1..100] of data;
    i, m, c: integer;
    l: char;
procedure view;
begin
    writeln('=================================');
    writeln('----------Employee Data----------');
    writeln('=================================');
    writeln;
    writeln('[1] About this program');
    writeln('[2] Continue');
    writeln('[3] Exit');
    writeln('---------------------------------');
end;
begin
    main:
    clrscr;
    view;
    write('Choose the option: ');
    readln(m);
    case m of
        1:
        begin
            clrscr;
            writeln(#10#10);
            writeln('====================================================================');
            writeln('---------------This program is to input employee data---------------');
            writeln('====================================================================');
            delay(4000);
            goto main;
        end;
        2:
        begin
            da:
            clrscr;
            writeln('=================================');
            writeln('----------Employee Data----------');
            writeln('=================================');
            writeln;
            write('How many employee do you want to data about? ');
            readln(c);
            writeln('---------------------------------');
            for i := 1 to c do
            begin
                writeln(i, ' Data');
                write('Name    : ');
                readln(d[i].n);
                while (true) do
                begin
                    write('Sex[F/M]: ');
                    readln(d[i].s);
                    if (d[i].s = 'F') or (d[i].s = 'f') or (d[i].s = 'M') or (d[i].s = 'm') then
                    break;
                end;
                if (d[i].s = 'F') or (d[i].s = 'f') then
                d[i].g := 'Female'
                else
                d[i].g := 'Male';
                write('Age     : ');
                readln(d[i].a);
                write('ID      : ');
                readln(d[i].id);
                write('Email   : ');
                readln(d[i].e);
                write('Address : ');
                readln(d[i].ad);
                writeln('---------------------------------');
            end;
            clrscr;
            writeln('====================================');
            writeln('------------Current Data------------');
            writeln('====================================');
            writeln;
            for i := 1 to c do
            begin
                writeln('-----------------------------------');
                writeln('Data ', i);
                writeln('Name   : ', d[i].n);
                writeln('Sex    : ', d[i].g);
                writeln('Age    : ', d[i].a);
                writeln('ID     : ', d[i].id);
                writeln('Email  : ', d[i].e);
                writeln('Address: ', d[i].ad);
                writeln('-----------------------------------');
            end;
            while (true) do
            begin
                write('Do you want to input another data?[Y/N]');
                readln(l);
                if (l = 'Y') or (l = 'y') or (l = 'N') or (l = 'n') then
                break;
            end;
            if (l = 'Y') or (l = 'y') then
            goto da
            else
            goto main;
        end;
        3:
        begin
            clrscr;
            writeln(#10#10);
            writeln('================================================');
            writeln('--------------Have a nice day '#3'-----------------');
            writeln('================================================');
            delay(3000);
        end;
        else
        begin
            writeln(#10#10);
            writeln('=============================================================');
            writeln('--------------Sorry, we do not have that option--------------');
            writeln('=============================================================');
            delay(4000);
            goto main;
        end;
    end;
    clrscr;
end.