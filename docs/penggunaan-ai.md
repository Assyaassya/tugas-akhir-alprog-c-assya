# PERNYATAAN PENGGUNAAN AI

## Sistem Manajemen Jadwal Latihan Karate

Saya menggunakan AI dalam tugas ini untuk berdiskusi mengenai dua hal: cara menyimpan data jadwal dan murid secara permanen ke dalam file teks (data_karate.txt) yang bisa dibuka di VS Code, serta cara mengarsipkan murid yang sudah berhenti tanpa menghapus riwayat latihannya.
AI membantu memberikan contoh kode penyimpanan file dengan pemisah tanda (|) pada fungsi simpanFile() dan bacaFile(), serta penambahan status aktif/arsip pada struct Murid. Saran tersebut saya terapkan dan sesuaikan sendiri pada kode akhir

---

## Ringkasan Interaksi Paling Berpengaruh
1. **Interaksi 2 — Penerapan Penyimpanan Berkas Teks (`data_karate.txt`) dan Pengarsipan Kohai**
   - **Pertanyaan / Perintah (Prompt):** Menanyakan cara agar data jadwal dan murid tetap tersimpan permanen dalam format teks `.txt` yang bisa dibuka di VS Code, serta cara mengarsipkan murid yang sudah berhenti latihan tanpa menghapus riwayat latihannya.
   - **Ringkasan Keluaran:** AI memberikan contoh penggunaan `fopen`, `fprintf`, dan `fscanf` dengan pemisah karakter (`|`) pada fungsi `simpanFile()` dan `bacaFile()`, serta penggunaan atribut `aktif` (`1` = AKTIF, `0` = ARSIP) pada `struct Murid`.
   - **Keputusan (Diterima / Diubah / Ditolak):** Diterima, kemudian diterapkan pada fungsi `dataAwal()` (berisi 4 murid dan 5 sesi contoh: _Alesandy_, _Zaidan_, _Risenja_, _Rishaka_) dan fungsi `dataKohai()` dengan kebijakan arsip satu arah.
   - **Cara Memeriksa Hasilnya:** Menjalankan program, membuka file `data_karate.txt` di VS Code untuk memastikan datanya terbaca rapi, lalu menguji pengarsipan murid di Menu 7 dan mengecek bahwa murid tersebut tidak tampil lagi di Menu 2 tetapi riwayatnya tetap ada di Menu 7.
