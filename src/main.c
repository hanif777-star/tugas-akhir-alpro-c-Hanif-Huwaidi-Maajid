#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAKS_LATIHAN    50
#define JUMLAH_OTOT     6
#define PANJANG_TANGGAL 11
#define PANJANG_NAMA    30
#define PANJANG_OTOT    15

struct Latihan {
    int  id;
    char tanggal[PANJANG_TANGGAL];
    char nama[PANJANG_NAMA];
    char otot[PANJANG_OTOT];
    int  beban;
    int  set;
    int  repetisi;
};

struct Latihan dataLatihan[MAKS_LATIHAN];
int jumlahLatihan = 0;
int idBerikutnya = 1;

const char *daftarOtot[JUMLAH_OTOT] = {
    "Chest", "Back", "Shoulder", "Biceps", "Triceps", "Legs"
};

void bacaTeks(const char *pesan, char *hasil, int ukuran) {
    char buffer[200];
    char *awal;
    int panjang;
    int c;

    while (1) {
        printf("%s", pesan);
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            printf("\nInput berakhir. Program ditutup.\n");
            exit(0);
        }

        panjang = (int)strlen(buffer);
        if (panjang > 0 && buffer[panjang - 1] == '\n') {
            buffer[panjang - 1] = '\0';
        } else {
            while ((c = getchar()) != '\n' && c != EOF) { }
        }

        awal = buffer;
        while (*awal == ' ' || *awal == '\t') {
            awal++;
        }
        panjang = (int)strlen(awal);
        while (panjang > 0 && (awal[panjang - 1] == ' ' ||
                               awal[panjang - 1] == '\t' ||
                               awal[panjang - 1] == '\r')) {
            awal[--panjang] = '\0';
        }

        if (panjang == 0) {
            printf("Input tidak boleh kosong.\n");
            continue;
        }
        if (panjang >= ukuran) {
            printf("Input terlalu panjang (maksimal %d karakter).\n", ukuran - 1);
            continue;
        }
        strcpy(hasil, awal);
        return;
    }
}

int bacaInt(const char *pesan, int min, int maks) {
    char teks[50];
    char *akhir;
    long nilai;

    while (1) {
        bacaTeks(pesan, teks, sizeof(teks));
        nilai = strtol(teks, &akhir, 10);
        if (*akhir != '\0') {
            printf("Masukkan angka bulat saja.\n");
            continue;
        }
        if (nilai < min || nilai > maks) {
            printf("Nilai harus antara %d dan %d.\n", min, maks);
            continue;
        }
        return (int)nilai;
    }
}

int validasiTanggal(const char *t) {
    int hariPerBulan[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int tahun, bulan, hari, i;

    if (strlen(t) != 10) {
        return 0;
    }
    for (i = 0; i < 10; i++) {
        if (i == 4 || i == 7) {
            if (t[i] != '-') {
                return 0;
            }
        } else if (!isdigit((unsigned char)t[i])) {
            return 0;
        }
    }

    sscanf(t, "%d-%d-%d", &tahun, &bulan, &hari);
    if (tahun < 2000 || tahun > 2100 || bulan < 1 || bulan > 12) {
        return 0;
    }
    if (bulan == 2 && ((tahun % 4 == 0 && tahun % 100 != 0) || tahun % 400 == 0)) {
        hariPerBulan[1] = 29;
    }
    return hari >= 1 && hari <= hariPerBulan[bulan - 1];
}

void bacaTanggal(const char *pesan, char *hasil) {
    char teks[PANJANG_TANGGAL + 20];

    while (1) {
        bacaTeks(pesan, teks, sizeof(teks));
        if (validasiTanggal(teks)) {
            strcpy(hasil, teks);
            return;
        }
        printf("Tanggal tidak valid. Gunakan format YYYY-MM-DD (contoh: 2026-12-08).\n");
    }
}

void pilihOtot(char *hasil) {
    int i, pilihan;

    printf("Kelompok otot:\n");
    for (i = 0; i < JUMLAH_OTOT; i++) {
        printf("  %d. %s\n", i + 1, daftarOtot[i]);
    }
    pilihan = bacaInt("Pilih kelompok otot (1-6): ", 1, JUMLAH_OTOT);
    strcpy(hasil, daftarOtot[pilihan - 1]);
}

int hitungVolume(struct Latihan l) {
    return l.beban * l.set * l.repetisi;
}

int samaTeks(const char *a, const char *b) {
    while (*a != '\0' && *b != '\0') {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b)) {
            return 0;
        }
        a++;
        b++;
    }
    return *a == *b;
}

int mengandungTeks(const char *teks, const char *kata) {
    int i, j;

    for (i = 0; teks[i] != '\0'; i++) {
        j = 0;
        while (kata[j] != '\0' && teks[i + j] != '\0' &&
               tolower((unsigned char)teks[i + j]) == tolower((unsigned char)kata[j])) {
            j++;
        }
        if (kata[j] == '\0') {
            return 1;
        }
    }
    return 0;
}

void bacaPeriode(char *mulai, char *selesai) {
    while (1) {
        bacaTanggal("Dari tanggal (YYYY-MM-DD): ", mulai);
        bacaTanggal("Sampai tanggal (YYYY-MM-DD): ", selesai);
        if (strcmp(mulai, selesai) <= 0) {
            return;
        }
        printf("Tanggal mulai tidak boleh setelah tanggal akhir.\n");
    }
}

void tampilTabel(const struct Latihan data[], int n) {
    int i;

    printf("%-4s %-11s %-24s %-9s %6s %4s %5s %8s\n",
           "ID", "Tanggal", "Latihan", "Otot", "Beban", "Set", "Reps", "Volume");
    printf("------------------------------------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-4d %-11s %-24s %-9s %6d %4d %5d %8d\n",
               data[i].id, data[i].tanggal, data[i].nama, data[i].otot,
               data[i].beban, data[i].set, data[i].repetisi,
               hitungVolume(data[i]));
    }
}

void tambahLatihan(void) {
    struct Latihan baru;

    if (jumlahLatihan >= MAKS_LATIHAN) {
        printf("Kapasitas data latihan penuh (maksimal %d data).\n", MAKS_LATIHAN);
        return;
    }

    printf("\n--- Tambah Latihan ---\n");
    bacaTanggal("Tanggal latihan (YYYY-MM-DD): ", baru.tanggal);
    bacaTeks("Nama latihan (contoh: Bench Press): ", baru.nama, PANJANG_NAMA);
    pilihOtot(baru.otot);
    baru.beban    = bacaInt("Beban (kg, 1-500): ", 1, 500);
    baru.set      = bacaInt("Jumlah set (1-20): ", 1, 20);
    baru.repetisi = bacaInt("Repetisi per set (1-100): ", 1, 100);
    baru.id = idBerikutnya++;

    dataLatihan[jumlahLatihan] = baru;
    jumlahLatihan++;
    printf("Latihan berhasil disimpan (ID %d). Volume: %d\n",
           baru.id, hitungVolume(baru));
}

void tampilRiwayat(void) {
    printf("\n--- Riwayat Latihan ---\n");
    if (jumlahLatihan == 0) {
        printf("Belum ada data latihan.\n");
        return;
    }
    tampilTabel(dataLatihan, jumlahLatihan);
    printf("Total: %d catatan aktivitas.\n", jumlahLatihan);
}

void strengthProgress(void) {
    char nama[PANJANG_NAMA];
    int i, jumlah = 0;
    int awal = -1, akhir = -1;
    int selisih;

    printf("\n--- Strength Progress ---\n");
    if (jumlahLatihan == 0) {
        printf("Belum ada data latihan.\n");
        return;
    }

    bacaTeks("Nama latihan (contoh: Bench Press): ", nama, PANJANG_NAMA);

    // Cari catatan tanggal paling awal dan paling akhir untuk latihan yang sama
    for (i = 0; i < jumlahLatihan; i++) {
        if (samaTeks(dataLatihan[i].nama, nama)) {
            jumlah++;
            if (awal == -1 || strcmp(dataLatihan[i].tanggal, dataLatihan[awal].tanggal) < 0) {
                awal = i;
            }
            if (akhir == -1 || strcmp(dataLatihan[i].tanggal, dataLatihan[akhir].tanggal) >= 0) {
                akhir = i;
            }
        }
    }

    if (jumlah == 0) {
        printf("Latihan \"%s\" tidak ditemukan.\n", nama);
        return;
    }
    if (jumlah < 2 || strcmp(dataLatihan[awal].tanggal, dataLatihan[akhir].tanggal) == 0) {
        printf("Data belum cukup: butuh minimal 2 catatan pada tanggal berbeda.\n");
        return;
    }

    selisih = dataLatihan[akhir].beban - dataLatihan[awal].beban;
    printf("Latihan        : %s (%d catatan)\n", dataLatihan[akhir].nama, jumlah);
    printf("Beban awal     : %d kg (%s)\n", dataLatihan[awal].beban, dataLatihan[awal].tanggal);
    printf("Beban terakhir : %d kg (%s)\n", dataLatihan[akhir].beban, dataLatihan[akhir].tanggal);
    if (selisih > 0) {
        printf("Hasil          : beban NAIK %d kg\n", selisih);
    } else if (selisih < 0) {
        printf("Hasil          : beban TURUN %d kg\n", -selisih);
    } else {
        printf("Hasil          : beban TETAP\n");
    }
    printf("Catatan: ini hanya indikator latihan, bukan bukti massa otot bertambah.\n");
}

void volumeLatihan(void) {
    char mulai[PANJANG_TANGGAL], selesai[PANJANG_TANGGAL];
    int volumeOtot[JUMLAH_OTOT] = {0};
    int total = 0, catatan = 0;
    int i, k, v;

    printf("\n--- Workout Volume ---\n");
    if (jumlahLatihan == 0) {
        printf("Belum ada data latihan.\n");
        return;
    }

    bacaPeriode(mulai, selesai);

    for (i = 0; i < jumlahLatihan; i++) {
        if (strcmp(dataLatihan[i].tanggal, mulai) >= 0 &&
            strcmp(dataLatihan[i].tanggal, selesai) <= 0) {
            v = hitungVolume(dataLatihan[i]);
            total += v;
            catatan++;
            for (k = 0; k < JUMLAH_OTOT; k++) {
                if (samaTeks(dataLatihan[i].otot, daftarOtot[k])) {
                    volumeOtot[k] += v;
                }
            }
        }
    }

    if (catatan == 0) {
        printf("Tidak ada latihan pada periode %s s/d %s.\n", mulai, selesai);
        return;
    }

    printf("Periode: %s s/d %s (%d catatan aktivitas)\n", mulai, selesai, catatan);
    for (k = 0; k < JUMLAH_OTOT; k++) {
        printf("  %-9s : %7d\n", daftarOtot[k], volumeOtot[k]);
    }
    printf("  %-9s : %7d\n", "TOTAL", total);
    printf("Volume = beban x set x repetisi (estimasi sederhana, repetisi dianggap sama tiap set).\n");
}

void urutkanLatihan(void) {
    struct Latihan salinan[MAKS_LATIHAN];
    struct Latihan sementara;
    int i, j;

    printf("\n--- Urutkan Latihan (Beban Terbesar) ---\n");
    if (jumlahLatihan == 0) {
        printf("Belum ada data latihan.\n");
        return;
    }

    for (i = 0; i < jumlahLatihan; i++) {
        salinan[i] = dataLatihan[i];
    }

    for (i = 0; i < jumlahLatihan - 1; i++) {
        for (j = 0; j < jumlahLatihan - 1 - i; j++) {
            if (salinan[j].beban < salinan[j + 1].beban) {
                sementara = salinan[j];
                salinan[j] = salinan[j + 1];
                salinan[j + 1] = sementara;
            }
        }
    }

    tampilTabel(salinan, jumlahLatihan);
}

void cariLatihan(void) {
    struct Latihan hasil[MAKS_LATIHAN];
    char kataKunci[PANJANG_NAMA];
    char otot[PANJANG_OTOT];
    int i, pilihan, ditemukan = 0;

    printf("\n--- Cari Latihan ---\n");
    if (jumlahLatihan == 0) {
        printf("Belum ada data latihan.\n");
        return;
    }

    printf("Cari berdasarkan:\n  1. Nama latihan\n  2. Kelompok otot\n");
    pilihan = bacaInt("Pilih (1-2): ", 1, 2);

    if (pilihan == 1) {
        bacaTeks("Kata kunci nama latihan: ", kataKunci, PANJANG_NAMA);
        for (i = 0; i < jumlahLatihan; i++) {
            if (mengandungTeks(dataLatihan[i].nama, kataKunci)) {
                hasil[ditemukan++] = dataLatihan[i];
            }
        }
    } else {
        pilihOtot(otot);
        strcpy(kataKunci, otot);
        for (i = 0; i < jumlahLatihan; i++) {
            if (samaTeks(dataLatihan[i].otot, otot)) {
                hasil[ditemukan++] = dataLatihan[i];
            }
        }
    }

    if (ditemukan == 0) {
        printf("Data \"%s\" tidak ditemukan.\n", kataKunci);
        return;
    }
    printf("Ditemukan %d data untuk \"%s\":\n", ditemukan, kataKunci);
    tampilTabel(hasil, ditemukan);
}

void tampilMenu(void) {
    printf("\n==============================================\n");
    printf("               LIFTING TRACKER\n");
    printf("==============================================\n");
    printf(" 1. Tambah latihan\n");
    printf(" 2. Riwayat latihan\n");
    printf(" 3. Strength progress\n");
    printf(" 4. Workout volume\n");
    printf(" 5. Urutkan latihan\n");
    printf(" 6. Cari latihan\n");
    printf(" 0. Keluar\n");
    printf("----------------------------------------------\n");
}

int main(void) {
    int pilihan;

    do {
        tampilMenu();
        pilihan = bacaInt("Pilih menu (0-6): ", 0, 6);

        switch (pilihan) {
            case 1: tambahLatihan();    break;
            case 2: tampilRiwayat();    break;
            case 3: strengthProgress(); break;
            case 4: volumeLatihan();    break;
            case 5: urutkanLatihan();   break;
            case 6: cariLatihan();      break;
            case 0: printf("\nTerima kasih. Program selesai.\n"); break;
        }
    } while (pilihan != 0);

    return 0;
}
