# RANCANGAN SISTEM

## Sistem Manajemen Jadwal Latihan Karate

### 1. Gambaran Alur Program

1. Program memanggil `bacaFile()` untuk membaca data dari `data_karate.txt`.
2. Jika berkas belum tersedia, program mengisi data awal melalui `dataAwal()`.
3. Program menampilkan menu utama secara berulang.
4. Pengguna memilih fitur yang dibutuhkan (`1–8`).
5. Fungsi yang sesuai memproses data murid atau sesi latihan.
6. Setiap perubahan data disimpan otomatis ke berkas teks melalui `simpanFile()`.
7. Program berakhir ketika pengguna memilih menu `8`.

### 2. Pseudocode

```text
MULAI
    bacaFile()

    ULANGI
        tampilkan menu
        baca pilihan menu

        JIKA pilihan = 1, panggil tambahJadwal
        JIKA pilihan = 2, panggil tampilJadwal
        JIKA pilihan = 3, panggil ubahStatus
        JIKA pilihan = 4, panggil urutkanJadwal
        JIKA pilihan = 5, panggil cariRiwayat
        JIKA pilihan = 6, panggil rekapLatihan
        JIKA pilihan = 7, panggil dataKohai
        JIKA pilihan tidak valid, tampilkan pesan kesalahan
    SAMPAI pilihan = 8

SELESAI


