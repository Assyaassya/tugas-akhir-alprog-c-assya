#include <stdio.h>
#include <string.h>

struct Murid {
    char nama[40];
    int aktif; // 1 = aktif, 0 = arsip
};

struct Sesi {
    int nomor;
    char namaMurid[40];
    int tgl, bln, thn;
    char jam[10];
    char materi[40];
    int durasi;
    int status; // 0 = terjadwal, 1 = terlaksana, 2 = dijadwalkan ulang
    char catatan[60];
};

struct Murid mrd[25];
struct Sesi sesi[25];
int jmlMurid = 0;
int jmlSesi = 0;

void simpanFile() {
    FILE *fp = fopen("data_karate.txt", "w");
    if (fp == NULL) {
        printf("Gagal membuka file!\n");
        return;
    }

    fprintf(fp, "%d\n", jmlMurid);
    for (int i = 0; i < jmlMurid; i++) {
        fprintf(fp, "%s|%d\n", mrd[i].nama, mrd[i].aktif);
    }

    fprintf(fp, "%d\n", jmlSesi);
    for (int i = 0; i < jmlSesi; i++) {
        fprintf(fp, "%d|%s|%d|%d|%d|%s|%s|%d|%d|%s\n",
                sesi[i].nomor, sesi[i].namaMurid,
                sesi[i].tgl, sesi[i].bln, sesi[i].thn,
                sesi[i].jam, sesi[i].materi,
                sesi[i].durasi, sesi[i].status, sesi[i].catatan);
    }

    fclose(fp);
}

void dataAwal() {
    strcpy(mrd[0].nama, "Alesandy"); mrd[0].aktif = 1;
    strcpy(mrd[1].nama, "Zaidan");   mrd[1].aktif = 1;
    strcpy(mrd[2].nama, "Risenja");  mrd[2].aktif = 1;
    strcpy(mrd[3].nama, "Rishaka");  mrd[3].aktif = 1;
    jmlMurid = 4;

    sesi[0].nomor = 1; strcpy(sesi[0].namaMurid, "Alesandy");
    sesi[0].tgl = 7; sesi[0].bln = 11; sesi[0].thn = 2026;
    strcpy(sesi[0].jam, "16:00"); strcpy(sesi[0].materi, "Kumite");
    sesi[0].durasi = 0; sesi[0].status = 0; strcpy(sesi[0].catatan, "-");

    sesi[1].nomor = 1; strcpy(sesi[1].namaMurid, "Zaidan");
    sesi[1].tgl = 14; sesi[1].bln = 11; sesi[1].thn = 2026;
    strcpy(sesi[1].jam, "16:00"); strcpy(sesi[1].materi, "Kihon");
    sesi[1].durasi = 60; sesi[1].status = 1; strcpy(sesi[1].catatan, "Kuda-kuda sudah kokoh");

    sesi[2].nomor = 1; strcpy(sesi[2].namaMurid, "Risenja");
    sesi[2].tgl = 7; sesi[2].bln = 11; sesi[2].thn = 2026;
    strcpy(sesi[2].jam, "07:00"); strcpy(sesi[2].materi, "Kihon");
    sesi[2].durasi = 0; sesi[2].status = 0; strcpy(sesi[2].catatan, "-");

    sesi[3].nomor = 1; strcpy(sesi[3].namaMurid, "Rishaka");
    sesi[3].tgl = 7; sesi[3].bln = 11; sesi[3].thn = 2026;
    strcpy(sesi[3].jam, "19:00"); strcpy(sesi[3].materi, "Kumite");
    sesi[3].durasi = 0; sesi[3].status = 2; strcpy(sesi[3].catatan, "-");

    sesi[4].nomor = 2; strcpy(sesi[4].namaMurid, "Alesandy");
    sesi[4].tgl = 10; sesi[4].bln = 11; sesi[4].thn = 2026;
    strcpy(sesi[4].jam, "16:00"); strcpy(sesi[4].materi, "Kata Heian Shodan");
    sesi[4].durasi = 0; sesi[4].status = 0; strcpy(sesi[4].catatan, "-");

    jmlSesi = 5;
    simpanFile();
}

void bacaFile() {
    FILE *fp = fopen("data_karate.txt", "r");
    if (fp == NULL) {
        dataAwal();
        return;
    }

    fscanf(fp, "%d\n", &jmlMurid);
    for (int i = 0; i < jmlMurid; i++) {
        fscanf(fp, " %[^|]|%d\n", mrd[i].nama, &mrd[i].aktif);
    }

    fscanf(fp, "%d\n", &jmlSesi);
    for (int i = 0; i < jmlSesi; i++) {
        fscanf(fp, "%d|%[^|]|%d|%d|%d|%[^|]|%[^|]|%d|%d|%[^\n]\n",
               &sesi[i].nomor, sesi[i].namaMurid,
               &sesi[i].tgl, &sesi[i].bln, &sesi[i].thn,
               sesi[i].jam, sesi[i].materi,
               &sesi[i].durasi, &sesi[i].status, sesi[i].catatan);
    }

    fclose(fp);
}

int cariIndexMurid(char nama[]) {
    for (int i = 0; i < jmlMurid; i++) {
        if (strcmp(mrd[i].nama, nama) == 0) {
            return i;
        }
    }
    return -1;
}

int hitungSesi(char nama[]) {
    int total = 0;
    for (int i = 0; i < jmlSesi; i++) {
        if (strcmp(sesi[i].namaMurid, nama) == 0) {
            total++;
        }
    }
    return total;
}

// Menu 1: Tambah jadwal
void tambahJadwal() {
    if (jmlSesi >= 25) {
        printf("Kapasitas jadwal penuh!\n");
        return;
    }

    char nama[40], tanya;
    printf("\n--- TAMBAH JADWAL ---\n");
    printf("Nama Murid (0 untuk batal): ");
    scanf(" %[^\n]", nama);

    if (strcmp(nama, "0") == 0) return;

    int idx = cariIndexMurid(nama);
    if (idx == -1) {
        if (jmlMurid >= 25) {
            printf("Data murid penuh!\n");
            return;
        }
        printf("Murid belum ada. Daftarkan baru? (y/n): ");
        scanf(" %c", &tanya);
        if (tanya != 'y' && tanya != 'Y') return;

        strcpy(mrd[jmlMurid].nama, nama);
        mrd[jmlMurid].aktif = 1;
        jmlMurid++;
    } else if (mrd[idx].aktif == 0) {
        printf("Murid berstatus ARSIP, tidak bisa ditambah jadwal.\n");
        return;
    }

    sesi[jmlSesi].nomor = hitungSesi(nama) + 1;
    strcpy(sesi[jmlSesi].namaMurid, nama);

    printf("Tanggal (DD MM YYYY): ");
    scanf("%d %d %d", &sesi[jmlSesi].tgl, &sesi[jmlSesi].bln, &sesi[jmlSesi].thn);

    printf("Jam (contoh 16:00): ");
    scanf("%s", sesi[jmlSesi].jam);

    printf("Materi latihan: ");
    scanf(" %[^\n]", sesi[jmlSesi].materi);

    sesi[jmlSesi].durasi = 0;
    sesi[jmlSesi].status = 0;
    strcpy(sesi[jmlSesi].catatan, "-");

    jmlSesi++;
    simpanFile();
    printf("Jadwal berhasil ditambahkan!\n");
}

// Menu 2: Tampil jadwal per murid aktif
void tampilJadwal() {
    if (jmlMurid == 0 || jmlSesi == 0) {
        printf("\nData masih kosong.\n");
        return;
    }

    printf("\n=== JADWAL LATIHAN ===\n");
    for (int i = 0; i < jmlMurid; i++) {
        if (mrd[i].aktif == 1) {
            printf("\n>> %s\n", mrd[i].nama);
            int ada = 0;
            for (int j = 0; j < jmlSesi; j++) {
                if (strcmp(sesi[j].namaMurid, mrd[i].nama) == 0) {
                    ada = 1;
                    printf("   Sesi %d | %02d-%02d-%d (%s) | %s | ",
                           sesi[j].nomor, sesi[j].tgl, sesi[j].bln, sesi[j].thn,
                           sesi[j].jam, sesi[j].materi);

                    if (sesi[j].status == 0) printf("TERJADWAL\n");
                    else if (sesi[j].status == 1) printf("TERLAKSANA (%d mnt - %s)\n", sesi[j].durasi, sesi[j].catatan);
                    else printf("DIJADWALKAN ULANG\n");
                }
            }
            if (ada == 0) printf("   (Belum ada jadwal)\n");
        }
    }
}

// Menu 3: Ubah status
void ubahStatus() {
    if (jmlSesi == 0) {
        printf("\nBelum ada data.\n");
        return;
    }

    char nama[40];
    printf("\nMasukkan Nama Murid (0 untuk batal): ");
    scanf(" %[^\n]", nama);
    if (strcmp(nama, "0") == 0) return;

    int ketemu = 0;
    printf("\nJadwal %s:\n", nama);
    for (int i = 0; i < jmlSesi; i++) {
        if (strcmp(sesi[i].namaMurid, nama) == 0) {
            ketemu = 1;
            printf("- Sesi %d | %02d-%02d-%d (%s) | %s | ",
                   sesi[i].nomor, sesi[i].tgl, sesi[i].bln, sesi[i].thn,
                   sesi[i].jam, sesi[i].materi);

            if (sesi[i].status == 0) printf("TERJADWAL\n");
            else if (sesi[i].status == 1) printf("TERLAKSANA\n");
            else printf("DIJADWALKAN ULANG\n");
        }
    }

    if (ketemu == 0) {
        printf("Nama murid tidak ditemukan.\n");
        return;
    }

    int noSesi, pil;
    printf("\nPilih nomor sesi (0 untuk batal): ");
    scanf("%d", &noSesi);
    if (noSesi == 0) return;

    for (int i = 0; i < jmlSesi; i++) {
        if (strcmp(sesi[i].namaMurid, nama) == 0 && sesi[i].nomor == noSesi) {
            printf("1. Terlaksana\n2. Dijadwalkan Ulang\nPilih status baru: ");
            scanf("%d", &pil);

            if (pil == 1) {
                printf("Durasi latihan (menit): ");
                scanf("%d", &sesi[i].durasi);
                printf("Catatan evaluasi: ");
                scanf(" %[^\n]", sesi[i].catatan);
                sesi[i].status = 1;
                simpanFile();
                printf("Status berhasil diubah!\n");
            } else if (pil == 2) {
                printf("Tanggal baru (DD MM YYYY): ");
                scanf("%d %d %d", &sesi[i].tgl, &sesi[i].bln, &sesi[i].thn);
                printf("Jam baru: ");
                scanf("%s", sesi[i].jam);
                sesi[i].status = 2;
                simpanFile();
                printf("Jadwal berhasil diubah!\n");
            } else {
                printf("Pilihan salah!\n");
            }
            return;
        }
    }
    printf("Nomor sesi tidak ditemukan.\n");
}

// Menu 4: Urutkan jadwal (Bubble Sort) & Filter
void urutkanJadwal() {
    if (jmlSesi == 0) {
        printf("\nBelum ada data.\n");
        return;
    }

    // Bubble sort berdasarkan tanggal
    for (int i = 0; i < jmlSesi - 1; i++) {
        for (int j = 0; j < jmlSesi - i - 1; j++) {
            int tgl1 = sesi[j].thn * 10000 + sesi[j].bln * 100 + sesi[j].tgl;
            int tgl2 = sesi[j+1].thn * 10000 + sesi[j+1].bln * 100 + sesi[j+1].tgl;

            if (tgl1 > tgl2) {
                struct Sesi temp = sesi[j];
                sesi[j] = sesi[j+1];
                sesi[j+1] = temp;
            }
        }
    }
    simpanFile();

    int filter;
    printf("\n--- FILTER TAMPILAN ---\n");
    printf("1. Semua\n2. Terjadwal\n3. Terlaksana\n4. Dijadwalkan Ulang\nPilih: ");
    scanf("%d", &filter);

    printf("\n--- HASIL URUTAN ---\n");
    int ada = 0;
    for (int i = 0; i < jmlSesi; i++) {
        if (filter == 1 ||
           (filter == 2 && sesi[i].status == 0) ||
           (filter == 3 && sesi[i].status == 1) ||
           (filter == 4 && sesi[i].status == 2)) {
            ada = 1;
            printf("- %02d-%02d-%d (%s) | %s (Sesi %d): %s | ",
                   sesi[i].tgl, sesi[i].bln, sesi[i].thn, sesi[i].jam,
                   sesi[i].namaMurid, sesi[i].nomor, sesi[i].materi);

            if (sesi[i].status == 0) printf("TERJADWAL\n");
            else if (sesi[i].status == 1) printf("TERLAKSANA (%d mnt)\n", sesi[i].durasi);
            else printf("DIJADWALKAN ULANG\n");
        }
    }
    if (ada == 0) printf("Data tidak ditemukan.\n");
}

// Menu 5: Cari riwayat
void cariRiwayat() {
    char cari[40];
    int ketemu = 0;
    printf("\nCari Nama Murid (0 untuk batal): ");
    scanf(" %[^\n]", cari);
    if (strcmp(cari, "0") == 0) return;

    printf("\nRiwayat %s:\n", cari);
    for (int i = 0; i < jmlSesi; i++) {
        if (strcmp(sesi[i].namaMurid, cari) == 0) {
            ketemu = 1;
            printf("- Sesi %d | %02d-%02d-%d (%s) | %s | ",
                   sesi[i].nomor, sesi[i].tgl, sesi[i].bln, sesi[i].thn,
                   sesi[i].jam, sesi[i].materi);

            if (sesi[i].status == 0) printf("TERJADWAL\n");
            else if (sesi[i].status == 1) printf("TERLAKSANA (%d mnt - %s)\n", sesi[i].durasi, sesi[i].catatan);
            else printf("DIJADWALKAN ULANG\n");
        }
    }
    if (ketemu == 0) printf("Data tidak ditemukan.\n");
}

// Menu 6: Rekap latihan
void rekapLatihan() {
    int terjadwal = 0, selesai = 0, ulang = 0;
    for (int i = 0; i < jmlSesi; i++) {
        if (sesi[i].status == 1) selesai++;
        else if (sesi[i].status == 2) ulang++;
        else terjadwal++;
    }

    printf("\n--- REKAP LATIHAN ---\n");
    printf("Total Sesi        : %d\n", jmlSesi);
    printf("Terjadwal         : %d\n", terjadwal);
    printf("Terlaksana        : %d\n", selesai);
    printf("Dijadwalkan Ulang : %d\n", ulang);
}

// Menu 7: Data kohai & arsip
void dataKohai() {
    printf("\n=== DATA KOHAI ===\n");
    for (int i = 0; i < jmlMurid; i++) {
        printf("\n%d. %s [%s]\n", i + 1, mrd[i].nama, mrd[i].aktif == 1 ? "AKTIF" : "ARSIP");
        for (int j = 0; j < jmlSesi; j++) {
            if (strcmp(sesi[j].namaMurid, mrd[i].nama) == 0) {
                printf("   - Sesi %d (%02d-%02d-%d): %s\n",
                       sesi[j].nomor, sesi[j].tgl, sesi[j].bln, sesi[j].thn, sesi[j].materi);
            }
        }
    }

    char nama[40];
    printf("\nKetik nama kohai untuk di-ARSIP-kan (0 untuk batal): ");
    scanf(" %[^\n]", nama);
    if (strcmp(nama, "0") == 0) return;

    int idx = cariIndexMurid(nama);
    if (idx == -1) {
        printf("Nama tidak ditemukan.\n");
    } else if (mrd[idx].aktif == 0) {
        printf("Sudah berstatus ARSIP.\n");
    } else {
        mrd[idx].aktif = 0;
        simpanFile();
        printf("Berhasil diarsipkan!\n");
    }
}

int main() {
    int menu;
    bacaFile();

    do {
        printf("\n=== MENU JADWAL KARATE ===\n");
        printf("1. Tambah Jadwal\n");
        printf("2. Tampilkan Jadwal\n");
        printf("3. Ubah Status Latihan\n");
        printf("4. Urutkan & Filter Jadwal\n");
        printf("5. Cari Riwayat Murid\n");
        printf("6. Rekap Latihan\n");
        printf("7. Data Kohai & Arsip\n");
        printf("8. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &menu);

        switch (menu) {
            case 1: tambahJadwal(); break;
            case 2: tampilJadwal(); break;
            case 3: ubahStatus(); break;
            case 4: urutkanJadwal(); break;
            case 5: cariRiwayat(); break;
            case 6: rekapLatihan(); break;
            case 7: dataKohai(); break;
            case 8: printf("Program selesai. Oss!\n"); break;
            default: printf("Menu tidak ada!\n");
        }
    } while (menu != 8);

    return 0;
}