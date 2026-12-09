---

1. Pemilihan ide dan perancangan awal (27 November 2026)

- Memilih topik untuk tugas akhir, saya terpikirkan aplikasi pencatat latihan beban (Lifting Tracker).
- Beberapa teman sekelas sempat tertarik pada topik ini, tetapi mereka pindah ke topik lain. Ide itu kemudian saya ambil dan kembangkan menjadi program Lifting Tracker.

2. Pembuatan dan penyempurnaan program (06 Desember 2026)

- Membuat kerangka program C dengan array of struct berkapasitas maksimal 50 catatan latihan.
- Mengimplementasikan 6 fitur utama satu per satu: input latihan baru, tampil riwayat dalam bentuk tabel, perhitungan strength progress, rekap workout volume per kelompok otot, pengurutan beban terbesar (Bubble Sort), dan pencarian latihan (Linear Search).
- Pembacaan input bermasalah, jadi scanf() diganti dengan validasi berbasis fgets() dan strtol(). Pengecekan format tanggal YYYY-MM-DD ditambahkan supaya program tidak rusak saat menerima input tidak valid.

3. Pengujian, dokumentasi, dan pembuatan video (07 sampai 09 Desember 2026)

- Menguji program pada beberapa skenario: data awal kosong, input normal, logika perhitungan, pengurutan, pencarian, dan input salah. Hasilnya dirangkum di docs/pengujian.md.
- Merapikan src/main.c agar bersih dan mulai dari data kosong, lalu menyusun 5 data contoh untuk pengujian.
- Melengkapi semua file di folder docs/ dan README.md, melakukan commit ke repositori GitHub, dan membuat video presentasi.
