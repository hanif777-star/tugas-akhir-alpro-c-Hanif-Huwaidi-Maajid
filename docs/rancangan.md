## 1. Struct

```c
struct Latihan {
    int  id;
    char tanggal[11];   // Format YYYY-MM-DD
    char nama[30];      // Nama gerakan latihan
    char otot[15];      // Kelompok otot utama
    int  beban;         // Beban angkatan (kg)
    int  set;           // Jumlah set
    int  repetisi;      // Jumlah repetisi per set
};
```

Data disimpan di memori menggunakan *array of struct* `struct Latihan dataLatihan[50];` yang dimulai dalam kondisi kosong (`jumlahLatihan = 0`) beserta penghitung ID otomatis `idBerikutnya = 1`.

---

## 2. Daftar Fungsi dan Kegunaannya

1. `bacaTeks()`, `bacaInt()`, `validasiTanggal()`, `bacaTanggal()`, `pilihOtot()`, `bacaPeriode()` -> Fungsi bantu untuk membaca dan memvalidasi input agar tidak kosong, sesuai rentang angka, dan berformat tanggal valid (`YYYY-MM-DD`).
2. `hitungVolume()`, `samaTeks()`, `mengandungTeks()`, `tampilTabel()` -> Fungsi pendukung untuk menghitung volume (`beban * set * repetisi`), membandingkan teks tanpa membedakan huruf besar/kecil, dan mencetak tabel data latihan.
3. `void tambahLatihan()` -> Input data latihan baru, cek kapasitas maksimal (50 data), lalu simpan ke dalam array.
4. `void tampilRiwayat()` -> Menampilkan semua data latihan yang sudah diinput dalam bentuk tabel, atau pesan jika data masih kosong.
5. `void strengthProgress()` -> Membandingkan beban paling awal dan paling akhir pada nama latihan yang sama untuk melihat kenaikan, penurunan, atau stagnasi beban.
6. `void volumeLatihan()` -> Menghitung rekap total *workout volume* per kelompok otot pada rentang tanggal yang dipilih pengguna.
7. `void urutkanLatihan()` -> Menggunakan *Bubble Sort* untuk mengurutkan salinan data dari beban terbesar ke terkecil tanpa mengubah urutan asli.
8. `void cariLatihan()` -> Menggunakan *Linear Search* untuk mencari riwayat latihan berdasarkan nama latihan (potongan kata, tidak peka huruf besar/kecil) atau kelompok otot.
9. `void tampilMenu()` & `int main()` -> Menampilkan menu secara berulang (`do-while`) dan memanggil fungsi sesuai pilihan pengguna sampai memilih keluar (`0`).

---

## 3. Flowchart Program

![Flowchart Program](flowchart.jpeg)

---

## 4. Progres Kode Non-Final

```c
#include <stdio.h>
#include <string.h>

#define MAKS_LATIHAN 50

struct Latihan {
    int  id;
    char tanggal[11];
    char nama[30];
    char otot[15];
    int  beban;
    int  set;
    int  repetisi;
};

struct Latihan dataLatihan[MAKS_LATIHAN];
int jumlahLatihan = 0;

void tambahLatihan(void) {
    if (jumlahLatihan >= MAKS_LATIHAN) {
        printf("Kapasitas data penuh!\n");
        return;
    }

    struct Latihan baru;
    baru.id = jumlahLatihan + 1;

    printf("Tanggal (YYYY-MM-DD) : ");
    scanf(" %10s", baru.tanggal);
    printf("Nama latihan         : ");
    scanf(" %[^\n]", baru.nama);
    printf("Kelompok otot        : ");
    scanf(" %14s", baru.otot);
    printf("Beban (kg)           : ");
    scanf("%d", &baru.beban);
    printf("Jumlah set           : ");
    scanf("%d", &baru.set);
    printf("Repetisi             : ");
    scanf("%d", &baru.repetisi);

    dataLatihan[jumlahLatihan] = baru;
    jumlahLatihan++;
    printf("Data latihan berhasil ditambahkan.\n");
}

void tampilRiwayat(void) {
    int i;
    if (jumlahLatihan == 0) {
        printf("Belum ada data latihan.\n");
        return;
    }

    for (i = 0; i < jumlahLatihan; i++) {
        printf("%d. [%s] %s (%s) - %d kg | %d set x %d reps\n",
               dataLatihan[i].id, dataLatihan[i].tanggal,
               dataLatihan[i].nama, dataLatihan[i].otot,
               dataLatihan[i].beban, dataLatihan[i].set,
               dataLatihan[i].repetisi);
    }
}

void strengthProgress(void) {
    
}

void volumeLatihan(void) {
    
}

void urutkanLatihan(void) {
    
}

void cariLatihan(void) {
    
}

int main(void) {
    int pilihan;

    do {
        printf("\n=== LIFTING TRACKER ===\n");
        printf("1. Tambah latihan\n");
        printf("2. Riwayat latihan\n");
        printf("3. Strength progress\n");
        printf("4. Workout volume\n");
        printf("5. Urutkan latihan\n");
        printf("6. Cari latihan\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1: tambahLatihan();    break;
            case 2: tampilRiwayat();    break;
            case 3: strengthProgress(); break;
            case 4: volumeLatihan();    break;
            case 5: urutkanLatihan();   break;
            case 6: cariLatihan();      break;
            case 0: printf("Program selesai.\n"); break;
            default: printf("Pilihan tidak valid.\n");
        }
    } while (pilihan != 0);

    return 0;
}
```

---

## 5. Satu Kendala dan Upaya Perbaikannya

* **Kendala:** Pada kode awal yang memakai `scanf`, ketika pengguna salah memasukkan huruf pada input angka (seperti pilihan menu atau beban), program mengalami *infinite loop*. Selain itu, sisa karakter *enter* (`\n`) di *buffer* sering membuat input teks berikutnya terlewati.
* **Upaya Perbaikan:** Seluruh pembacaan input diubah menggunakan `fgets()` (`bacaTeks` dan `bacaInt` dengan `strtol`) agar sisa *buffer* selalu dibersihkan dan input salah bisa ditolak dengan aman. Format tanggal juga dibakukan menjadi `YYYY-MM-DD` agar perbandingan rentang tanggal dapat langsung dilakukan menggunakan `strcmp()`.
