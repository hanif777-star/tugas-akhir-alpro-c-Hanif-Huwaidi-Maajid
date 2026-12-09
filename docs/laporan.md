# Laporan Tugas Akhir — Lifting Tracker (Program Pencatat dan Pemantau Progres Latihan Beban)

**Nama:** Hanif Huwaidi Maajid  
**Kelas:** MKB 1B  
**Mata Kuliah:** Algoritma dan Pemrograman dasar - Tugas Akhir Individu  
**Nama Projek:** Lifting Tracker

---

# 1. Analisis Masalah dan Bukti Empathize

### 1.1 Analisis Masalah
- **Konteks dan Pengguna:** Masalah ini terjadi saat beraktivitas latiha di gym, yang biasanya dilakukan oleh pemula yang rutin latihan beban sendiri.
- **Masalah dan Cara Saat Ini:** Untuk memastikan progres latihan berjalan baik, diperlukan pencatatan rutin agar perkembangan beban dapat terpantau. Selama ini biasanya orang-orang mengandalkan ingatan atau mencatat secara acak di aplikasi catatan ponsel tanpa format yang seragam. Akibatnya, pengguna sering lupa beban terakhir yang diangkat, bingung menilai apakah kekuatan pada suatu gerakan meningkat atau stagnan, serta kesulitan menghitung total beban kerja (workout volume) tiap kelompok otot secara manual.

### 1.2 Bukti Tahap Empathize
Berdasarkan pengalaman pribadi saya saat rutin melakukan latihan beban di gym pada periode **2024–2025**, kendala tersebut sering muncul ketika hendak memulai gerakan latihan seperti *Bench Press*, *Lat Pulldown*, dan gerakan lainnya. Karena tidak memiliki pencatatan progres yang terstruktur, saya sering lupa atau ragu mengenai beban terakhir yang diangkat pada sesi latihan sebelumnya sehingga menentuan beban latihan berikutnya menjadi kurang terukur.

---

# 2. Solusi dan Batasan

### 2.1 Solusi yang Ditawarkan
1. Menyimpan riwayat latihan beban secara terstruktur (tanggal, nama latihan, kelompok otot, beban, jumlah set, dan repetisi).
2. Membandingkan beban paling awal dan paling akhir pada gerakan latihan yang sama (*strength progress*) untuk melihat perkembangan kekuatan.
3. Menghitung rekap total *workout volume* ($\text{beban} \times \text{set} \times \text{repetisi}$) per kelompok otot dalam rentang tanggal yang diinginkan.
4. Mengurutkan catatan dari beban paling berat (*sorting*) serta mencari riwayat latihan tertentu dengan cepat (*searching*).

### 2.2 Batasan Program
1. Program berjalan di terminal tanpa antarmuka grafis (GUI), koneksi internet, maupun basis data eksternal.
2. Data hanya disimpan sementara di memori utama (RAM) menggunakan *array of struct* dengan kapasitas tetap maksimal **50 catatan latihan** selama program berjalan.
3. Belum tersedia fitur ubah (*edit*) maupun hapus (*delete*) catatan latihan.
4. Tanggal sesi latihan dimasukkan secara manual dengan format `YYYY-MM-DD`.
5. Jumlah repetisi dianggap sama pada setiap set dalam satu catatan gerakan.
6. Program hanya memantau indikator performa latihan (beban dan volume), bukan mengukur atau membuktikan pertambahan massa otot secara medis.

---

# 3. Rancangan Data dan Pembagian Fungsi

### 3.1 Rancangan Struktur Data (`struct`)
Setiap catatan gerakan latihan direpresentasikan menggunakan `struct Latihan` dan disimpan dalam array `struct Latihan dataLatihan[50];` yang dimulai dalam kondisi kosong (`jumlahLatihan = 0`) dengan penomoran ID otomatis (`idBerikutnya = 1`):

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

### 3.2 Pembagian Fungsi
Kode program pada `src/main.c` dibagi secara modular ke dalam empat kelompok fungsi:
1. **Validasi Input:** `bacaTeks()`, `bacaInt()`, `validasiTanggal()`, `bacaTanggal()`, `pilihOtot()`, dan `bacaPeriode()` — membaca input melalui `fgets()` dan `strtol()`, menolak teks kosong, mengecek rentang angka, serta memvalidasi tanggal kalender `YYYY-MM-DD`.
2. **Utilitas & Tampilan:** `hitungVolume()`, `samaTeks()`, `mengandungTeks()`, dan `tampilTabel()` — menghitung volume latihan, membandingkan teks tanpa membedakan huruf kapital (*case-insensitive*), serta mencetak tabel data.
3. **Fitur Menu Utama:**
   - `tambahLatihan()` (Menu 1): Menambah catatan latihan baru ke dalam array jika kapasitas belum penuh.
   - `tampilRiwayat()` (Menu 2): Menampilkan seluruh catatan yang tersimpan dalam format tabel.
   - `strengthProgress()` (Menu 3): Membandingkan beban paling awal dan paling akhir pada gerakan latihan yang sama.
   - `volumeLatihan()` (Menu 4): Menghitung total volume per kelompok otot pada periode tanggal tertentu.
   - `urutkanLatihan()` (Menu 5): Mengurutkan salinan data berdasarkan beban terbesar menggunakan *Bubble Sort*.
   - `cariLatihan()` (Menu 6): Mencari data berdasarkan nama latihan atau kelompok otot menggunakan *Linear Search*.
4. **Kontrol Program:** `tampilMenu()` dan `main()` — menjalankan perulangan menu `do-while` dan `switch-case` hingga pengguna memilih keluar (`0`).

---

# 4. Algoritma Program dan Pemilihan Sorting / Searching

### 4.1 Alur Algoritma Utama
1. Program menginisialisasi `jumlahLatihan = 0` dan `idBerikutnya = 1`.
2. Program menampilkan menu utama (`0`–`6`) dalam perulangan `do-while` dan memvalidasi pilihan pengguna.
3. Setiap fungsi pengolahan (`2`–`6`) memeriksa kondisi `jumlahLatihan == 0` terlebih dahulu; jika kosong, program menampilkan pesan `"Belum ada data latihan."`.
4. Setelah fitur selesai dijalankan, alur kembali ke menu utama hingga pengguna memasukkan `0` untuk keluar.

### 4.2 Penjelasan Pemilihan Algoritma Sorting dan Searching
- **Pemilihan Bubble Sort (`urutkanLatihan`):**  
  *Bubble Sort* dipilih karena sesuai untuk ukuran data skala kecil (maksimal 50 catatan pada *array of struct*), mudah diimplementasikan secara mandiri tanpa pustaka pengurutan siap pakai, dan memiliki logika pertukaran elemen bersebelahan yang jelas saat mengurutkan nilai `beban` dari terbesar ke terkecil (*descending*). Pengurutan dilakukan pada array `salinan[]` agar urutan kronologis asli di `dataLatihan[]` tetap terjaga.
- **Pemilihan Linear Search (`cariLatihan`):**  
  *Linear Search* dipilih karena data latihan tersimpan secara kronologis sesuai waktu input (tidak terurut berdasarkan nama atau kelompok otot), sehingga pencarian berurutan dari indeks `0` hingga `jumlahLatihan - 1` tidak memerlukan pengurutan awal. Selain itu, *Linear Search* memungkinkan pencarian potongan kata (*substring*) yang bersifat *case-insensitive* serta mampu menampilkan seluruh catatan yang cocok (lebih dari satu hasil).

---

# 5. Ringkasan hasil pengujian

Pengujian memakai compiler GCC di Windows 11 dan mencakup 8 kasus uji. Rincian lengkapnya ada di docs/pengujian.md.

- **Data kosong:** menu 2 sampai 6 aman dijalankan dan menampilkan pesan "Belum ada data latihan.".
Alur normal dan perhitungan: penambahan data, perhitungan volume otomatis, perbandingan kenaikan beban di Strength Progress, dan rekap volume di Workout Volume memberi nilai yang benar.
- **Sorting dan searching:** Bubble Sort mengurutkan beban dari tertinggi ke terendah tanpa mengubah data asli. Linear Search menemukan semua data yang cocok dan memberi peringatan jika kata kunci tidak ada.
- **Validasi input:** huruf pada kolom angka, tanggal salah seperti 2026-02-30, teks kosong, dan angka di luar batas ditolak dengan aman dan tanpa infinite loop.
