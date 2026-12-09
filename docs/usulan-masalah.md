- Nama: Hanif Huwaidi Maajid
- Kelas: MKB 1B
- Mata Kuliah: Algoritma dan Pemrograman dasar
- Nama Projek: Lifting Tracker

A. Permasalahan

Latihan beban di gym memang harus ada pencatatan rutin supaya bisa melihat progres beban itu bertambah/menurun/stagnan. Sekarang banyak yang hanya mengingat atau menulis catatan latihan secara acak di catatan ponsel, tanpa memakai format yang sama. Hasilnya, orang yang latihan sering lupa beban terakhir yang diangkat, bingung apakah power dari gerakan itu naik atau stagnan, dan susah menghitung total beban kerja (workout volume) tiap kelompok otot secara manual.

B. Pengguna

Pengguna yang dituju adalah pemula yang rutin latihan beban sendiri di gym. Pengguna ini sering mencatat latihan secara manual, tetapi catatannya sering berantakan. Program yang ingin saya buat akan menggantikan pencatatan manual tersebut. Program akan menyimpan riwayat latihan secara terstruktur. Program akan memantau kenaikan beban, merekap total volume latihan tiap kelompok otot, program akan menampilkan beban terberat, program akan memudahkan pencarian riwayat gerakan tertentu dengan cepat.

C. Bukti konteks

Dari sepengalaman saya sendiri sewaktu rajin latihan gym pada tahun 2024-2025, terkadang setiap saya ingin memulai latihan seperti Bench Press, Lat Pulldown, DLL, Saya lupa/bingung beban terakhir yang saya angkat di latihan sebelumnya itu berapa. Masalahnya saya dulu tidak mencatat progres beban saya, jadi saya selalu lupa berapa beban yang saya angkat pada sesi latihan sebelumnya.

D. Solusi

lalu untuk solusinya, saya membuat program bahasa C yang berjalan di terminal. Program ini menyimpan data latihan, lalu membandingkan beban awal dan beban akhir di latihan yang sama agar terihat perkembangan kekuatannya. Selain itu juga program ini menghitung total workout volume dalam rentang tanggal yang diinginkan. Pengguna bisa mengurutkan catatan dari beban paling berat, dan mencari riwayat latihan tertentu dengan mudah dan cepat.

E. Batasan

Terdapat beberapa batasan pada tugas akhir ini, yaitu program berjalan di terminal tanpa GUI, internet, atau basis data; data hanya disimpan sementara di memori (RAM) dengan kapasitas tetap 50 catatan dan dilengkapi 7 data contoh simulasi untuk demonstrasi; tidak ada fitur edit atau hapus data; tanggal dimasukkan secara manual dengan format YYYY-MM-DD; jumlah repetisi dianggap sama pada setiap set; serta program hanya memantau indikator latihan dan tidak membuktikan pertambahan massa otot secara medis.

F. Rencana data, searching dan sorting

Program ini menggunakan array of struct Latihan (id, tanggal, nama, otot, beban, set, dan repetisi) dengan kapasitas maksimal 50 data. Fitur sorting mengurutkan data berdasarkan beban terbesar ke terkecil menggunakan algoritma Bubble Sort, sedangkan fitur searching mencari riwayat latihan berdasarkan nama latihan atau kelompok otot menggunakan algoritma Linear Search. Selain itu, terdapat fitur pengolahan data berupa evaluasi strength progress (selisih beban awal dan akhir) serta rekap total workout volume (beban x set x repetisi) per kelompok otot.
