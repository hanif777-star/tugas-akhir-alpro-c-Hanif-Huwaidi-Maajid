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

## 2. Solusi dan Batasan

### 2.1 Solusi yang Ditawarkan
Program berbasis terminal menggunakan bahasa C bernama **Lifting Tracker** dibuat untuk menggantikan pencatatan manual tersebut dengan menyediakan fitur:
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
