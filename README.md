# Sistem Manajemen Jadwal Latihan Karate

**Nama:** Assya Nurhasanah  
**NIM:** 2401047  
**Kelas:** 5A MKB  
**Mata Kuliah:** Algoritma dan Pemrograman C

## Video Presentasi

- **Link Video Presentasi:** [Tonton Video Presentasi](https://drive.google.com/file/d/1He3j4hyyWH0EiptRsddL_bQsGka25HQ-/view?usp=sharing)

## Deskripsi Masalah dan Solusi

Pelatih karate kelas _private_ membimbing beberapa murid (_kohai_) dengan jadwal, materi (_Kihon_, _Kata_, _Kumite_), dan evaluasi latihan yang berbeda-beda. Pencatatan manual melalui aplikasi catatan ponsel membuat riwayat latihan sulit ditelusuri per individu dan rawan tercampur antara murid aktif dan murid yang sudah berhenti.

Program terminal (CLI) berbasis bahasa C ini membantu pelatih mengelola jadwal latihan per murid aktif, memperbarui status sesi (_Terjadwal_, _Terlaksana_, _Dijadwalkan Ulang_), mengurutkan jadwal secara kronologis, mencari riwayat per nama murid, menghitung rekap sesi, mengarsipkan murid nonaktif secara satu arah tanpa menghapus riwayatnya, serta menyimpan data secara permanen ke dalam berkas teks `data_karate.txt`.

## Batasan Program

- Berjalan secara lokal melalui terminal (CLI) tanpa GUI, internet, maupun basis data eksternal.
- Kapasitas penyimpanan maksimum adalah _25 data murid_ dan _25 data sesi latihan_.
- Pengarsipan murid bersifat permanen (satu arah) dan pencocokan nama bersifat _case-sensitive_ (`strcmp`).
- Tidak mencakup pengingat otomatis, integrasi WhatsApp, maupun pengelolaan pembayaran.
- Nomor sesi bersifat tetap mengikuti urutan input data saat ditambahkan namun setelah pengurutan berdasarkan tanggal (`urutkanJadwal()`), urutan tampilan mengikuti tanggal kronologis sehingga nomor sesi tidak dihitung ulang secara otomatis.

## Daftar Fitur & Pemetaan Konsep Pemrograman C

Seluruh kode sumber berada di `src/main.c`:

- **Array of Struct:** `struct Murid mrd[25]` (menyimpan nama dan status aktif/arsip) dan `struct Sesi sesi[25]` (menyimpan nomor sesi per murid, nama murid, tanggal, jam, materi, durasi, status, dan catatan).
- **Fungsi Modular (12 Fungsi di luar `main`):**
  - Penyimpanan & Inisialisasi Berkas: `simpanFile()`, `bacaFile()`, `dataAwal()`
  - Utilitas & Pengolahan Data: `cariIndexMurid()`, `hitungSesi()`, `rekapLatihan()`
  - Fitur Menu Utama: `tambahJadwal()`, `tampilJadwal()`, `ubahStatus()`, `urutkanJadwal()`, `cariRiwayat()`, `dataKohai()`
- **Sorting (Pengurutan):** Algoritma **Bubble Sort** pada fungsi `urutkanJadwal()` untuk mengurutkan tanggal sesi dari yang paling awal (`YYYYMMDD`) disertai filter tampilan per status.
- **Searching (Pencarian):** Algoritma **Linear Search** pada fungsi `cariRiwayat()` (menampilkan seluruh riwayat sesi milik satu murid) dan `cariIndexMurid()` (memeriksa keberadaan murid).

## Cara Kompilasi dan Menjalankan Program

- **Lingkungan / Compiler:** GCC (MinGW / Windows Terminal / Linux)
- **Perintah Kompilasi:**
  ```bash
  gcc src/main.c -o jadwal
