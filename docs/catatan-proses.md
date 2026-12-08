# CATATAN PROSES PENGERJAAN

## Sistem Manajemen Jadwal Latihan Karate

### Entri 1 — Tahap Analisis Masalah

- **Tanggal:** 28 November 2026
- **Pekerjaan:** Mengidentifikasi kendala pencatatan jadwal latihan karate privat (yang sebelumnya dilakukan secara manual melalui pesan WhatsApp dan catatan terpisah) serta menetapkan pelatih karate privat (_Sensei_/_Coach_) sebagai calon pengguna utama program.
- **Kendala/keputusan:** Pencatatan jadwal dan evaluasi materi (_kihon_, _kata_, _kumite_) melalui riwayat pesan singkat menyulitkan pelatih melacak urutan pertemuan per murid (_kohai_), melihat jadwal terdekat, dan memisahkan murid yang sudah berhenti.
- **Perubahan yang dibuat:** Menetapkan proyek **Sistem Manajemen Jadwal Latihan Karate** berbasis terminal (CLI) dengan fitur tambah jadwal, pengelompokan jadwal per murid aktif, pembaruan status (_Terjadwal_, _Terlaksana_, _Dijadwalkan Ulang_), pengurutan kronologis (_Bubble Sort_), pencarian riwayat (_Linear Search_), rekapitulasi sesi, serta arsip _kohai_.

### Entri 2 — Tahap Perancangan dan Implementasi

- **Tanggal:** 30 November 2026
- **Pekerjaan:** Merancang struktur data `struct Murid` dan `struct Sesi` dalam array `mrd[25]` dan `sesi[25]`, menyusun fungsi modular (`tambahJadwal()`, `tampilJadwal()`, `ubahStatus()`, `urutkanJadwal()`, `cariRiwayat()`, `rekapLatihan()`, dan `dataKohai()`), serta membuat menu utama berulang.
- **Kendala/keputusan:** Nomor sesi awalnya berjalan secara global untuk semua murid sehingga membingungkan saat melihat daftar pertemuan per murid, serta murid yang sudah tidak aktif tetap membutuhkan riwayat latihannya agar tidak hilang.
- **Perubahan yang dibuat:** Menambahkan fungsi `hitungSesi()` agar nomor sesi dimulai dari `1` untuk setiap nama murid, serta menerapkan status `AKTIF` (`1`) dan `ARSIP` (`0`) pada `struct Murid` secara satu arah sehingga pengarsipan tidak menghapus data `struct Sesi` milik murid tersebut.

### Entri 3 — Tahap Penyimpanan Berkas Teks & Pengujian Akhir

- **Tanggal:** 1 November 2026
- **Pekerjaan:** Menerapkan penyimpanan permanen menggunakan berkas teks `data_karate.txt` (`simpanFile()`, `bacaFile()`, dan `dataAwal()` dengan 4 murid dan 5 data sesi contoh: _Alesandy_, _Zaidan_, _Risenja_, dan _Rishaka_), serta menguji seluruh fitur program di terminal.
- **Kendala/keputusan:** Penyimpanan format biner pada percobaan awal sulit diperiksa langsung di editor teks, serta perlu memastikan pengarsipan dan pengurutan jadwal berjalan akurat.
- **Perubahan yang dibuat:** Mengubah metode penyimpanan menjadi format teks biasa berpemisah `|` (`fprintf`/`fscanf`) pada `data_karate.txt`, menguji pengarsipan murid _Rishaka_ melalui menu **Data Kohai & Arsip** (murid tidak lagi tampil di jadwal aktif namun riwayat sesinya tetap tersedia di menu Data Kohai), serta memverifikasi hasil pengurutan tanggal (_Bubble Sort_) dan pencarian riwayat (_Linear Search_).
