---

## 1. Alat AI yang Digunakan
Dalam pengerjaan tugas akhir ini, saya menggunakan dua alat AI sebagai asisten pengembangan dan penyusunan dokumentasi, yaitu:
1. **Claude AI**
2. **Google Gemini**

---

## 2. Peran dan Rincian Penggunaan AI

### A. Claude AI
- **Pembuatan Kode Program C:** Claude AI berperan utama dalam membantu menyusun implementasi kode sumber bahasa C untuk program **Lifting Tracker**, mulai dari struktur `struct Latihan`, pengelolaan *array of struct*, hingga logika 6 fitur utama (`tambahLatihan`, `tampilRiwayat`, `strengthProgress`, `volumeLatihan`, `urutkanLatihan`, dan `cariLatihan`).
- **Validasi Input:** Membantu menyusun fungsi validasi input berbasis `fgets()` dan `strtol()` serta fungsi pengecekan format tanggal `YYYY-MM-DD` (termasuk perhitungan tahun kabisat) agar program tidak mengalami *infinite loop* saat menerima masukan yang salah.

### B. Google Gemini
- **Penyempurnaan Struktur Kode:** Membantu meninjau kode hasil pembuatan awal, serta menyesuaikan fitur pengurutan agar langsung mengurutkan beban terbesar ke terkecil.
- **Pemahaman Konsep C:** Membantu menjelaskan konsep penggunaan `struct` (*array of struct*), cara kerja algoritma pengurutan (*sorting*) khususnya Bubble Sort pada salinan array, serta fungsi-fungsi pustaka standar C yang digunakan dalam program (`stdlib.h`, `string.h`, dan `ctype.h`) agar saya memahami cara kerja setiap baris kode.
- **Penyusunan Dokumentasi:** Membantu merapikan tata letak dokumentasi Markdown pada repositori GitHub (`usulan-masalah.md`, `rancangan.md`, `pengujian.md`, `catatan-proses.md`, `laporan.md`, dan `README.md`).

---

## 3. Bagian yang Dikerjakan dan Diverifikasi Secara Mandiri
Meskipun dibantu oleh AI, seluruh keputusan rancangan dan pengujian akhir dilakukan secara mandiri:
- **Penentuan Ide dan Batasan Masalah:** Memilih topik Lifting Tracker dan menetapkan batasan bahwa program memantau indikator latihan (beban dan volume), bukan mengukur massa otot secara medis.
- **Perancangan Flowchart:** Menggambar flowchart alur utama program secara manual di kertas sebagai acuan alur menu `do-while`.
- **Kompilasi dan Pengujian Langsung:** Melakukan compile kode menggunakan GCC di Visual Studio Code, menguji seluruh kasus uji secara langsung di terminal (kondisi array kosong, input valid, input salah, pengurutan *Bubble Sort*, dan pencarian *Linear Search*), serta memastikan seluruh keluaran sesuai dengan rancangan.
- **Pembuatan Video Demo:** Merekam dan menjelaskan sendiri cara kerja program serta struktur kode C dalam video demonstrasi.
