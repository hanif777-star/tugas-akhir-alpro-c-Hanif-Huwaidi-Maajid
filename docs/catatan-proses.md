---

## 1. Pemilihan Ide dan Perancangan Awal (27 November 2026)
- Mencari dan menentukan topik tugas akhir yang relevan dengan kebutuhan sehari-hari, lalu memilih topik aplikasi pencatat latihan beban (**Lifting Tracker**).
- Topik ini sebelumnya sempat diminati oleh beberapa teman sekelas, namun karena mereka beralih menggunakan topik lain, ide ini akhirnya diambil dan dikembangkan menjadi program pemantau progres latihan beban.
- Menyusun latar belakang masalah pada `docs/usulan-masalah.md`, merancang struktur `struct Latihan`, menentukan 6 menu utama program, serta menggambar *flowchart* alur utama secara manual.

---

## 2. Pembuatan dan Penyempurnaan Program (06 Desember 2026)
- Membuat kerangka program bahasa C menggunakan `array of struct` dengan kapasitas maksimal 50 catatan latihan.
- Mengimplementasikan 6 fitur utama secara bertahap: input latihan baru, tampil riwayat dalam format tabel, perhitungan *strength progress*, rekap *workout volume* per kelompok otot, pengurutan beban terbesar (*Bubble Sort*), dan pencarian latihan (*Linear Search*).
- Memperbaiki kendala pembacaan input dengan mengganti `scanf()` menjadi validasi mandiri berbasis `fgets()` dan `strtol()`, serta menambahkan pengecekan format tanggal `YYYY-MM-DD` agar program tetap aman saat menerima input tidak valid.

---

## 3. Pengujian, Dokumentasi, dan Pembuatan Video (07–09 Desember 2026)
- Melakukan pengujian program pada berbagai skenario (kondisi data awal kosong, input normal, pengujian logika perhitungan, pengurutan, pencarian, hingga uji input salah) dan merangkum hasilnya di `docs/pengujian.md`.
- Merapikan kode sumber di `src/main.c` agar bersih dan dimulai dari keadaan data kosong, serta menyusun 5 data contoh untuk kebutuhan pengujian.
- Melengkapi seluruh file dokumentasi pada folder `docs/` dan `README.md`, melakukan *commit* ke repositori GitHub, serta merekam video demonstrasi penggunaan program.
