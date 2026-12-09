# Lifting Tracker

**Nama:** Hanif Huwaidi Maajid  
**Kelas:** MKB 1B  
**Mata Kuliah:** Algoritma dan Pemrograman C — Tugas Akhir Individu  

---

## 1. Deskripsi Proyek

### Latar Belakang Masalah
Dalam latihan beban (*gym*), pencatatan rutin sangat diperlukan untuk memantau apakah beban angkatan mengalami peningkatan, penurunan, atau stagnan (*progressive overload*). Selama ini, pencatatan sering dilakukan secara acak di catatan ponsel tanpa format yang seragam, sehingga pelaku latihan kerap lupa beban terakhir yang diangkat, kesulitan mengevaluasi perkembangan kekuatan pada suatu gerakan, serta repot menghitung total beban kerja (*workout volume*) tiap kelompok otot secara manual.

### Calon Pengguna
Pemula yang rutin menjalani latihan beban sendiri di *gym* dan membutuhkan pencatatan riwayat latihan yang rapi serta terstruktur melalui terminal.

### Solusi yang Ditawarkan
**Lifting Tracker** adalah program berbasis terminal menggunakan bahasa C yang membantu pengguna:
- Menyimpan catatan sesi latihan secara terstruktur (tanggal, nama gerakan, kelompok otot, beban, set, dan repetisi).
- Mengevaluasi perkembangan kekuatan (*strength progress*) dengan membandingkan beban awal dan beban terakhir pada gerakan yang sama.
- Merekap total volume latihan ($\text{beban} \times \text{set} \times \text{repetisi}$) per kelompok otot dalam rentang tanggal tertentu.
- Mengurutkan catatan dari beban terberat (*sorting*) dan mencari riwayat latihan tertentu berdasarkan nama gerakan atau kelompok otot (*searching*).

### Batasan Program
- Berjalan di terminal (CLI) tanpa antarmuka grafis (GUI), internet, maupun basis data eksternal.
- Data disimpan sementara di memori utama (RAM) dengan kapasitas maksimal **50 catatan latihan** (belum dilengkapi penyimpanan file permanen maupun fitur ubah/hapus data).
- Input tanggal dilakukan secara manual dengan format `YYYY-MM-DD`, dan jumlah repetisi dianggap sama pada setiap set.
- Program memantau indikator performa latihan (beban dan volume), bukan mengukur pertambahan massa otot secara medis.

---

## 2. Daftar Fitur dan Pemetaan Konsep Bahasa C

Seluruh kode sumber berada di berkas [`src/main.c`](src/main.c) dengan pemetaan konsep dan fungsi sebagai berikut:

| Konsep / Fitur | Implementasi di `src/main.c` | Keterangan |
| :--- | :--- | :--- |
| **Struct & Array** | `struct Latihan`, `dataLatihan[50]` | Menyimpan atribut `id`, `tanggal`, `nama`, `otot`, `beban`, `set`, dan `repetisi` dalam *array of struct*. |
| **Menu Utama & Perulangan** | `main()`, `tampilMenu()` | Perulangan `do-while` dan `switch-case` untuk navigasi menu `0`–`6`. |
| **Tambah & Tampil Data** | `tambahLatihan()`, `tampilRiwayat()`, `tampilTabel()` | Input data baru (Menu 1) dan penampilan seluruh riwayat dalam format tabel rapi (Menu 2). |
| **Pengolahan Data** | `strengthProgress()`, `volumeLatihan()`, `hitungVolume()` | Menghitung selisih beban awal–akhir (Menu 3) dan rekap volume 6 kelompok otot (`Chest`, `Back`, `Shoulder`, `Biceps`, `Triceps`, `Legs`) pada periode tertentu (Menu 4). |
| **Sorting (Bubble Sort)** | `urutkanLatihan()` | Mengurutkan salinan array berdasarkan `beban` dari terbesar ke terkecil tanpa mengubah urutan riwayat asli (Menu 5). |
| **Searching (Linear Search)** | `cariLatihan()`, `mengandungTeks()`, `samaTeks()` | Mencari catatan berdasarkan potongan kata nama latihan (*case-insensitive*) atau kategori kelompok otot (Menu 6). |
| **Validasi Input** | `bacaTeks()`, `bacaInt()`, `validasiTanggal()`, `bacaTanggal()`, `pilihOtot()`, `bacaPeriode()` | Menggunakan `fgets()` dan `strtol()` untuk mencegah *infinite loop*, menolak teks kosong, mengecek rentang angka, dan memvalidasi tanggal kalender `YYYY-MM-DD`. |

---

## 3. Cara Kompilasi dan Menjalankan Program

### Lingkungan Pengujian
- **Sistem Operasi:** Windows 11
- **Compiler:** GCC (MinGW-w64)

### Perintah Kompilasi dan Eksekusi
Buka terminal di folder utama repositori, lalu jalankan perintah berikut:

```bash
gcc src/main.c -o lifting_tracker
./lifting_tracker
```

*(Pada Command Prompt Windows, jalankan dengan mengetik `lifting_tracker.exe`).*

### Contoh Penggunaan Singkat
```text
==============================================
               LIFTING TRACKER
==============================================
 1. Tambah latihan
 2. Riwayat latihan
 3. Strength progress
 4. Workout volume
 5. Urutkan latihan
 6. Cari latihan
 0. Keluar
----------------------------------------------
Pilih menu (0-6): 1

--- Tambah Latihan ---
Tanggal latihan (YYYY-MM-DD): 2026-12-01
Nama latihan (contoh: Bench Press): Bench Press
Kelompok otot:
  1. Chest
  2. Back
  3. Shoulder
  4. Biceps
  5. Triceps
  6. Legs
Pilih kelompok otot (1-6): 1
Beban (kg, 1-500): 50
Jumlah set (1-20): 4
Repetisi per set (1-100): 10
Latihan berhasil disimpan (ID 1). Volume: 2000
```

---

## 4. Dokumentasi Proyek

Seluruh dokumen proses pengembangan tersimpan di dalam folder `docs/`:
- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Program & Flowchart](docs/rancangan.md)
- [Laporan Tugas Akhir](docs/laporan.md)
- [Hasil Pengujian Program](docs/pengujian.md)
- [Catatan Proses Pengerjaan](docs/catatan-proses.md)
- [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

---

## 5. Video Presentasi

- **Tautan Video Demonstrasi:** [Tonton Video Presentasi Lifting Tracker](https://youtu.be/62L182aj1zY?si=3h4R5bc-srs0y5z_)

---

## 6. Pustaka dan Sumber yang Digunakan

- **Pustaka Standar C:** `<stdio.h>`, `<stdlib.h>`, `<string.h>`, dan `<ctype.h>` (tanpa pustaka eksternal pihak ketiga).
- **Bantuan AI:** Pengembangan kode dan penyusunan dokumentasi dibantu oleh **Claude AI** dan **Google Gemini** sebagai alat bantu belajar dan peninjauan, dengan rincian lengkap pada [docs/penggunaan-ai.md](docs/penggunaan-ai.md).
