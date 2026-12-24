package id.usu.penilai;
 
public class hasil {
    public enum Status { MEMENUHI, BISA_DIPERBAIKI, TIDAK_BISA_DIPERBAIKI }
 
    public final String parameter;
    public final Status status;
    public final String alasan;
    public final String langkahPerbaikan;
 
    public hasil(String parameter, Status status, String alasan, String langkahPerbaikan) {
        this.parameter = parameter;
        this.status = status;
        this.alasan = alasan;
        this.langkahPerbaikan = langkahPerbaikan;
    }
}