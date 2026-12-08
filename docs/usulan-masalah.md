# USULAN MASALAH

## Sistem Manajemen Jadwal dan Rekap Aktivitas Latihan Karate

### 1. Masalah dan Konteks

Dalam pelaksanaan latihan karate kelas private, pelatih perlu mengelola jadwal pertemuan, materi latihan (kihon, kata, kumite), status pelaksanaan, serta catatan perkembangan setiap kohai. Karena setiap kohai memiliki jadwal dan kebutuhan latihan yang berbeda, pencatatan yang terstruktur sangat diperlukan agar proses latihan berjalan berkesinambungan.

Saat ini, pencatatan dilakukan secara manual melalui aplikasi catatan pada ponsel. Ketika jumlah kohai yang dibimbing semakin banyak, pencarian riwayat pertemuan sebelumnya menjadi lambat dan menyulitkan pelatih saat menyusun materi latihan berikutnya maupun saat merangkum laporan perkembangan latihan untuk orang tua kohai. Oleh karena itu, dibutuhkan program berbasis bahasa C yang mampu mengintegrasikan pengelolaan jadwal dan riwayat latihan secara terorganisir.

### 2. Calon Pengguna dan Bukti Konteks

Calon pengguna sistem ini adalah pelatih karate kelas private yang membimbing beberapa _kohai_ secara perorangan. Bukti konteks yang mendasari pengembangan sistem ini bersumber dari pengalaman langsung dalam membimbing latihan karate _private_, di mana pencatatan jadwal, perubahan waktu latihan (_reschedule_), dan hasil evaluasi di ponsel kerap tercampur antar-_kohai_ sehingga menyulitkan penelusuran progres latihan per individu.

### 3. Solusi yang Diusulkan

Solusi yang diusulkan adalah program berbasis terminal menggunakan bahasa C untuk mengelola jadwal dan riwayat latihan setiap _kohai_. Fitur utama meliputi penambahan jadwal dengan penomoran sesi per _kohai_, tampilan jadwal khusus _kohai_ aktif, pembaruan status sesi (_Terjadwal_, _Terlaksana_, atau _Dijadwalkan Ulang_), pengurutan jadwal berdasarkan tanggal, pencarian riwayat berdasarkan nama _kohai_, serta rekapitulasi jumlah sesi per status.

Sistem juga dilengkapi fitur pengarsipan _kohai_ satu arah agar _kohai_ yang sudah berhenti tidak lagi muncul pada jadwal aktif harian, tetapi seluruh riwayat latihannya tetap tersimpan secara permanen dalam berkas teks `data_karate.txt`.

### 4. Rencana Data dan Algoritma

Data murid disimpan dalam `struct Murid` (atribut: `nama`, `aktif`) dan data pertemuan disimpan dalam `struct Sesi` (atribut: `nomor`, `namaMurid`, `tgl`, `bln`, `thn`, `jam`, `materi`, `durasi`, `status`, `catatan`). Keduanya dikelola menggunakan array `mrd[25]` dan `sesi[25]` berkapasitas 25 data. Pengurutan jadwal menggunakan **Bubble Sort** berdasarkan tanggal (`YYYYMMDD`), sedangkan pencarian nama dan riwayat menggunakan **Linear Search**.

### 5. Batasan

Program berjalan melalui terminal (CLI) untuk pencatatan latihan _private_ sederhana dengan kapasitas maksimal 25 _kohai_ dan 25 sesi. Program tidak mencakup pengingat otomatis, integrasi WhatsApp, akun pengguna, sinkronisasi daring, maupun pengelolaan pembayaran. Seluruh data awal yang digunakan merupakan data simulasi.
