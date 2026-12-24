var $=function(i){return document.getElementById(i)};
var ROLES={
office:{n:"Pekerjaan kantor dan dokumen",o:[
["Linux ringan dengan suite perkantoran terbuka","Cocok untuk dokumen, spreadsheet, dan presentasi di PC lama.","Perlu adaptasi aplikasi dan format berkas. Ada biaya transisi."],
["Layanan dokumen berbasis cloud lewat peramban","PC cukup menjalankan peramban modern.","Bergantung pada internet dan penyedia layanan."]]},
web:{n:"Penjelajahan web dan media",o:[
["Linux ringan","Peramban dan pemutar media berjalan baik di perangkat keras terbatas.","Beberapa driver dan aplikasi khusus Windows tidak tersedia."],
["Sistem berbasis peramban","Seluruh pekerjaan dilakukan di peramban.","Fitur luring terbatas dan bergantung pada internet."]]},
files:{n:"Penyimpanan dan berbagi berkas",o:[
["Server berkas rumahan (NAS sederhana)","PC dijadikan tempat penyimpanan dan berbagi berkas di jaringan rumah atau kantor kecil.","Perlu konfigurasi, pencadangan, dan pengamanan jaringan. PC menyala terus sehingga memakai listrik."]]},
learn:{n:"Belajar, pelatihan, atau lab",o:[
["Linux sebagai lingkungan belajar","Cocok untuk belajar pemrograman, sistem operasi, jaringan, dan administrasi sistem.","Butuh waktu belajar, tetapi risikonya kecil karena PC tidak lagi menyimpan data utama."]]},
spare:{n:"Perangkat cadangan",o:[
["Terminal tipis (thin client)","PC mengakses sumber daya di perangkat lain atau cloud.","Perlu koneksi jaringan yang stabil dan server atau layanan tujuan."]]}
};
function val(i){return $(i).value}
function num(i){return parseFloat(val(i))}
var LBL={ok:"Memenuhi",fix:"Bisa diperbaiki",bad:"Tidak bisa diperbaiki"};
var CAT={ok:["Layak","PC ini memenuhi semua persyaratan Windows 11. Anda bisa melakukan upgrade."],
fix:["Layak bersyarat","PC ini bisa naik ke Windows 11 setelah beberapa hal diperbaiki tanpa mengganti perangkat."],
bad:["Tidak layak","Ada parameter yang tidak bisa diperbaiki. Sebelum membuang PC, lihat cara memakainya kembali."]};
function assessLocally(){
var c=[],r=[],st,fx;
st="ok";r=[];fx="";
if(val("arch")==="32"){st="bad";r.push("Prosesor 32-bit tidak didukung Windows 11.")}
if(val("gen")==="old"){st="bad";r.push("Prosesor tidak ada dalam daftar yang didukung.")}
if(num("cores")<2){st="bad";r.push("Butuh minimal 2 inti.")}
if(num("ghz")<1){st="bad";r.push("Butuh kecepatan minimal 1 GHz.")}
if(st==="ok"&&val("gen")==="unknown"){st="fix";r.push("Dukungan prosesor belum dipastikan.");fx="Jalankan PC Health Check atau cocokkan tipe prosesor dengan daftar resmi Microsoft."}
if(st==="ok")r.push("64-bit, minimal 2 inti, 1 GHz, dan termasuk daftar didukung.");
if(st==="bad")fx="Kegagalan ini permanen. Prosesor tidak bisa diganti dengan mudah.";
c.push(["Prosesor",st,r.join(" "),fx]);
var t=val("tpm");
c.push(["TPM 2.0",t==="on"?"ok":t==="none"?"bad":"fix",
{on:"TPM 2.0 aktif.",off:"TPM 2.0 tersedia tetapi nonaktif.",none:"Tidak ada TPM 2.0 pada perangkat keras.",unknown:"Status TPM belum diketahui."}[t],
{on:"",off:"Aktifkan fTPM (AMD) atau PTT (Intel) di pengaturan BIOS/UEFI.",none:"Kegagalan ini permanen karena TPM 2.0 adalah perangkat keras.",unknown:"Tekan Win+R, ketik tpm.msc, lalu lihat versi spesifikasinya."}[t]]);
var f=val("fw"),s=val("sb"),fs="ok",fr=[],ff=[];
if(f==="none"||s==="none"){fs="bad";fr.push(f==="none"?"Perangkat tidak mendukung UEFI.":"Secure Boot tidak tersedia.");ff.push("Kegagalan ini permanen pada firmware perangkat.")}
else{
if(f==="convert"){fs="fix";fr.push("PC masih memakai BIOS lama (legacy).");ff.push("Ubah disk dari MBR ke GPT (mis. dengan alat mbr2gpt), lalu ganti mode boot ke UEFI di BIOS.")}
if(s==="off"){fs="fix";fr.push("Secure Boot nonaktif.");ff.push("Aktifkan Secure Boot di BIOS/UEFI.")}
if(s==="unknown"){fs="fix";fr.push("Status Secure Boot belum diketahui.");ff.push("Tekan Win+R, ketik msinfo32, lalu lihat “Secure Boot State”.")}
if(fs==="ok")fr.push("UEFI dengan Secure Boot aktif.")}
c.push(["UEFI dan Secure Boot",fs,fr.join(" "),ff.join(" ")]);
var ram=num("ram"),rs=ram>=4?"ok":val("ramUp")==="yes"?"fix":"bad";
c.push(["RAM",rs,rs==="ok"?ram+" GB, memenuhi minimal 4 GB.":"RAM "+ram+" GB, kurang dari 4 GB.",rs==="fix"?"Tambah modul RAM hingga minimal 4 GB.":rs==="bad"?"RAM tidak bisa ditambah pada perangkat ini.":""]);
var sto=num("sto"),ss=sto>=64?"ok":val("stoUp")==="yes"?"fix":"bad";
c.push(["Penyimpanan",ss,ss==="ok"?sto+" GB, memenuhi minimal 64 GB.":"Penyimpanan "+sto+" GB, kurang dari 64 GB.",ss==="fix"?"Longgarkan ruang atau ganti dengan penyimpanan berkapasitas minimal 64 GB.":ss==="bad"?"Penyimpanan tidak bisa diperluas pada perangkat ini.":""]);
var category=c.some(function(x){return x[1]==="bad"})?"TIDAK_LAYAK":c.some(function(x){return x[1]==="fix"})?"LAYAK_BERSYARAT":"LAYAK";
var status={ok:"MEMENUHI",fix:"BISA_DIPERBAIKI",bad:"TIDAK_BISA_DIPERBAIKI"};
return {kategori:category,ewasteKg:Math.max(1,num("qty"))*(1540000000/400000000),
cek:c.map(function(x){return {parameter:x[0],status:status[x[1]],alasan:x[2],langkah:x[3]}})};
}
var state={};
function show(n){
[1,2,3].forEach(function(i){$("p"+i).hidden=i!==n;$("tab"+i).setAttribute("aria-selected",i===n)});
window.scrollTo({top:document.querySelector(".steps").offsetTop-10,behavior:"smooth"})}
function renderResult(){
var k=state.k,c=state.c,h='<div class="verdict v-'+k+'"><h2>'+CAT[k][0]+'</h2><p>'+CAT[k][1]+'</p></div><ol class="checks">';
c.forEach(function(x){h+='<li><span class="tag t-'+x[1]+'">'+LBL[x[1]]+'</span><b>'+x[0]+'</b><span>'+x[2]+'</span>'+(x[3]?'<span class="fixstep">'+x[3]+'</span>':'')+'</li>'});
h+='</ol><div class="actions">';
if(k!=="ok")h+='<button class="btn" data-go="3">Lihat saran pemindahan fungsi</button>';
h+='<button class="btn alt" data-go="1">Ubah spesifikasi</button></div>';
$("p2").innerHTML=h}
function renderTransfer(){
var k=state.k,q=state.q,R=ROLES[state.role],h="";
if(k==="ok"){h='<div class="note">PC ini layak, jadi pemindahan fungsi tidak diperlukan. Anda tetap bisa melihat saran jika ingin memakainya untuk peran lain.</div>'}
else if(k==="fix"&&state.repair==="yes"){h='<div class="note">Anda memilih memperbaiki PC ini, jadi saran di bawah hanya alternatif. Pilih jalur yang paling sesuai.</div>'}
h+='<h2 style="font-size:1.6rem">Saran untuk peran: '+R.n+'</h2><div style="margin-top:8px">';
R.o.forEach(function(o){h+='<div class="opt"><h3>'+o[0]+'</h3><p>'+o[1]+'</p><p class="trade"><b>Kompromi:</b> '+o[2]+'</p></div>'});
h+='</div>';
if(k==="bad")h+='<div class="opt"><h3>Jika PC memang tidak bisa dipakai lagi</h3><p>Salurkan lewat jalur daur ulang elektronik resmi, bukan dibuang bersama sampah biasa.</p></div>';
var kg=state.ewasteKg;
h+='<div class="ew"><span>E-waste yang bisa dihindari jika PC tetap dipakai</span><br><strong>'+kg.toLocaleString("id-ID",{maximumFractionDigits:2})+' kg</strong><small>'+q+' PC × 3,85 kg. Angka rata-rata ini diturunkan dari estimasi US PIRG (sekitar 1,54 miliar kg untuk hingga 400 juta komputer). Anggap sebagai gambaran besaran, bukan pengukuran pasti.</small></div>';
h+='<div class="actions"><button class="btn alt" data-go="2">Kembali ke hasil</button><button class="btn alt" data-go="1">Nilai PC lain</button></div>';
$("p3").innerHTML=h}
 $("go").addEventListener("click",async function(){
var ids=["arch","gen","cores","ghz","tpm","fw","sb","ram","sto","role","qty"],bad=ids.filter(function(i){return val(i)===""||(i==="qty"&&num(i)<1)});
if(bad.length){$("err").textContent="Lengkapi semua kolom sebelum menilai. Kolom yang kosong: "+bad.map(function(i){return $(i).parentNode.firstChild.textContent.trim()}).join(", ")+".";$(bad[0]).focus();return}
if(["cores","ghz","ram","sto"].some(function(i){return !(num(i)>0)})){$("err").textContent="Inti, kecepatan, RAM, dan penyimpanan harus berupa angka lebih dari 0.";return}
if(!Number.isInteger(num("qty"))){$("err").textContent="Jumlah PC harus berupa bilangan bulat."; $("qty").focus(); return}
$("err").textContent="";
var button=$("go");
button.disabled=true;
try{
var payload=new URLSearchParams();
["arch","gen","cores","ghz","tpm","fw","sb","ram","ramUp","sto","stoUp","role","qty"].forEach(function(i){payload.append(i,val(i))});
var result;
var fallback=false,response;
try{response=await fetch("/api/nilai",{method:"POST",headers:{"Content-Type":"application/x-www-form-urlencoded;charset=UTF-8"},body:payload.toString()})}
catch(networkError){result=assessLocally();fallback=true}
if(!fallback){
try{result=await response.json()}catch(error){throw new Error("Server mengirim respons yang tidak dapat dibaca.")}
if(!response.ok)throw new Error(result.error||"Penilaian gagal diproses oleh server.");
}
var category={LAYAK:"ok",LAYAK_BERSYARAT:"fix",TIDAK_LAYAK:"bad"}[result.kategori];
var statuses={MEMENUHI:"ok",BISA_DIPERBAIKI:"fix",TIDAK_BISA_DIPERBAIKI:"bad"};
if(!category||!Array.isArray(result.cek))throw new Error("Format hasil dari server tidak sesuai.");
var c=result.cek.map(function(item){
var status=statuses[item.status];
if(!status)throw new Error("Status hasil dari server tidak dikenal.");
return [item.parameter,status,item.alasan,item.langkah];
});
state={c:c,k:category,q:num("qty"),role:val("role"),repair:val("repair"),ewasteKg:Number(result.ewasteKg)};
if(!Number.isFinite(state.ewasteKg))throw new Error("Server mengirim estimasi e-waste yang tidak valid.");
renderResult();renderTransfer();
$("tab2").disabled=false;$("tab3").disabled=false;show(2);
if(fallback)$("err").textContent="Server Java tidak terhubung; hasil dihitung langsung di browser.";
}catch(error){$("err").textContent=error.message||"Tidak dapat terhubung ke server penilaian."}
finally{button.disabled=false}
});
document.addEventListener("click",function(e){var b=e.target.closest("[data-go]");if(b&&!b.disabled)show(+b.dataset.go)});