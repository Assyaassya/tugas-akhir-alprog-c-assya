# PERNYATAAN PENGGUNAAN AI

## Sistem Manajemen Jadwal Latihan Karate

Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah diskusi penyederhanaan rancangan struktur data dan fungsi modular bahasa C, pembahasan logika penyimpanan berkas teks lokal (`FILE *`) serta penomoran sesi per nama murid, dan penyusunan kerangka dokumentasi proyek; bagian yang terpengaruh adalah perapian struktur fungsi pada `src/main.c` serta penyelarasan format berkas dokumentasi pada folder `docs/` dan `README.md`; kontribusi saya adalah menentukan topik dan analisis masalah pelatih karate privat (_Sensei_/_Coach_), merancang alur pengelompokan jadwal per murid aktif serta kebijakan pengarsipan satu arah, menyesuaikan kode final (`struct Murid`, `struct Sesi`, `mrd[25]`, `sesi[25]`, dan seluruh fungsi menu), serta menguji langsung program di terminal; dan cara saya memeriksa hasilnya adalah dengan mengompilasi kode menggunakan GCC, memeriksa isi berkas `data_karate.txt`, menguji seluruh skenario menu secara manual dengan input valid maupun tidak valid, serta memastikan setiap baris kode dapat saya pahami dan jelaskan sendiri.

---

## Ringkasan Interaksi Paling Berpengaruh

1. **Interaksi 1 — Penyederhanaan Struktur Data dan Pengelompokan Jadwal per Murid**
   - **Pertanyaan / Perintah (Prompt):** Meminta masukan untuk menyederhanakan rancangan program jadwal latihan karate agar tidak memakai ID angka untuk murid, melainkan langsung menggunakan nama murid dan menampilkan jadwal yang dikelompokkan per nama murid aktif.
   - **Ringkasan Keluaran:** AI menyarankan pemisahan data menjadi dua `struct` (`struct Murid` dan `struct Sesi`) dalam array `mrd[25]` dan `sesi[25]`, serta perulangan bersarang pada fungsi `tampilJadwal()` untuk menampilkan nama murid aktif diikuti daftar sesinya.
   - **Keputusan (Diterima / Diubah / Ditolak):** Diterima sebagai kerangka rancangan, lalu disesuaikan dengan menambahkan fungsi `hitungSesi()` agar nomor sesi dimulai dari `1` untuk setiap nama murid dan mengubah alur `ubahStatus()` agar memilih nama murid terlebih dahulu sebelum memilih nomor sesi.
   - **Cara Memeriksa Hasilnya:** Mengompilasi program dengan GCC dan menginputkan jadwal untuk beberapa murid berbeda di Menu 1, lalu memastikan di Menu 2 setiap murid memiliki urutan `Sesi 1`, `Sesi 2`, dan seterusnya secara terpisah.

2. **Interaksi 2 — Penerapan Penyimpanan Berkas Teks (`data_karate.txt`) dan Pengarsipan Kohai**
   - **Pertanyaan / Perintah (Prompt):** Menanyakan cara agar data jadwal dan murid tetap tersimpan permanen dalam format teks `.txt` yang bisa dibuka di VS Code, serta cara mengarsipkan murid yang sudah berhenti latihan tanpa menghapus riwayat latihannya.
   - **Ringkasan Keluaran:** AI memberikan contoh penggunaan `fopen`, `fprintf`, dan `fscanf` dengan pemisah karakter pipa (`|`) pada fungsi `simpanFile()` dan `bacaFile()`, serta penggunaan atribut `aktif` (`1` = AKTIF, `0` = ARSIP) pada `struct Murid`.
   - **Keputusan (Diterima / Diubah / Ditolak):** Diterima, kemudian diterapkan pada fungsi `dataAwal()` (berisi 4 murid dan 5 sesi contoh: _Alesandy_, _Zaidan_, _Risenja_, _Rishaka_) dan fungsi `dataKohai()` dengan kebijakan arsip satu arah.
   - **Cara Memeriksa Hasilnya:** Menjalankan program, membuka file `data_karate.txt` di VS Code untuk memastikan datanya terbaca rapi, lalu menguji pengarsipan murid di Menu 7 dan mengecek bahwa murid tersebut tidak tampil lagi di Menu 2 tetapi riwayatnya tetap ada di Menu 7.
