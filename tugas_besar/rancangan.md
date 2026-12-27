RANCANGAN TOP-DOWN
SISTEM ANTREAN PASIEN KLINIK

Nama: Akhmad athailah
NPM: 2510020046
Pertemuan: 15 (Tugas Besar)  
Tema: Antrean Pasien Klinik


1. Masalah dan Pengguna

Program Sistem Antrean Pasien Klinik dibuat untuk membantu petugas administrasi klinik dalam mengelola antrean pasien. Program ini digunakan untuk mencatat pasien yang datang, memberikan nomor antrean secara otomatis, memanggil pasien berdasarkan urutan pendaftaran, menampilkan daftar pasien yang masih menunggu, serta melihat rekap pelayanan harian. Pengguna program adalah petugas administrasi klinik yang mengoperasikan komputer melalui menu berbasis teks. Program dianggap selesai ketika petugas memilih menu 0 untuk menyimpan seluruh data pasien ke dalam berkas teks dan mengakhiri program.

2. Data yang Disimpan

| Larik, ruang struct, atau variabel | Tipe | Isi | Berubah? |
| nomorAntrean | int | Nomor antrean pasien | Tidak |
| nama | string | Nama pasien | Tidak |
| keluhan | string | Keluhan pasien | Tidak |
| sudahDilayani | bool | Status pelayanan pasien | Ya |
| tanggalDaftar | string | Tanggal pendaftaran pasien | Tidak |
| daftar | Pasien[MAKS] | Larik penyimpanan data pasien | Ya |
| jumlah | int | Jumlah pasien yang terdaftar | Ya |
| pilihan | int | Pilihan menu pengguna | Ya |
| MAKS | const int | Kapasitas maksimum 100 pasien | Tidak |
| BERKAS | const string | Nama file penyimpanan pasien | Tidak |

Format satu baris berkas:

nomorAntrean|status|tanggalDaftar|nama|keluhan

Contoh:

1|1|2026-12-27|Rusdi|sakit kepala

Keterangan: Status 1 berarti sudah dilayani, sedangkan status 0 berarti masih menunggu.

3. Bagan Hierarki

main()
|
|-- tampilkanMenu()
|
|-- bacaBulat()
|
|-- muatDaftar()
|
|-- tambahPasien()
|   |-- bacaTeks()
|   |-- nomorBerikutnya()
|   |-- tanggalHariIni()
|
|-- panggilBerikutnya()
|
|-- tampilkanMenunggu()
|
|-- cetakRekapHarian()
|   |-- tanggalHariIni()
|
|-- cariPasien()
|   |-- bacaBulat()
|
|-- simpanDaftar()
```

4. Tabel Fungsi

| Fungsi | Tugas | Parameter (const?) | Kembalian | Tahap |
| main() | Mengatur jalannya program dan menu utama | Tidak ada | int | 1 |
| tampilkanMenu() | Menampilkan pilihan menu program | Tidak ada | void | 1 |
| bacaBulat() | Membaca dan memvalidasi masukan angka | const string&, int, int | int | 1 |
| bacaTeks() | Membaca dan memvalidasi masukan teks | const string& | string | 2 |
| tanggalHariIni() | Mengambil tanggal saat ini | Tidak ada | string | 2 |
| nomorBerikutnya() | Menentukan nomor antrean berikutnya | const Pasien[], int | int | 2 |
| tambahPasien() | Mendaftarkan pasien baru ke dalam larik | Pasien[], int& | void | 2 |
| panggilBerikutnya() | Memanggil pasien pertama yang belum dilayani | Pasien[], int | void | 2 |
| tampilkanMenunggu() | Menampilkan pasien yang belum dilayani | const Pasien[], int | void | 2 |
| cetakRekapHarian() | Menghitung rekap pasien pada hari ini | const Pasien[], int | void | 2 |
| cariPasien() | Mencari data pasien berdasarkan nomor antrean | const Pasien[], int | void | 3 |
| muatDaftar() | Membaca data pasien dari berkas TXT | Pasien[], const string& | int | 3 |
| simpanDaftar() | Menyimpan data pasien ke berkas TXT | const Pasien[], int, const string& | bool | 3 |

5. Rencana Tahap

| Tahap | Fungsi yang dirinci | Yang sudah bisa dicoba setelah tahap ini |
| 1 | main() dan seluruh fungsi stub | Menu dapat ditampilkan, dipilih, dan setiap pilihan memanggil fungsi yang sesuai. |
| 2 | bacaTeks(), tanggalHariIni(), nomorBerikutnya(), tambahPasien(), panggilBerikutnya(), tampilkanMenunggu(), cetakRekapHarian() | Pendaftaran pasien, pemanggilan pasien, daftar pasien menunggu, dan rekap harian berjalan. |
| 3 | cariPasien(), muatDaftar(), simpanDaftar() | Pencarian pasien serta penyimpanan dan pemuatan data TXT berjalan. |
| 4 | Pengujian dan penyempurnaan seluruh fungsi | Seluruh fitur diuji dan program berjalan sesuai kebutuhan. |

6. Uji yang Direncanakan

1. Uji Normal

Mendaftarkan lima pasien dengan nama dan keluhan berbeda. Program diharapkan memberikan nomor antrean secara otomatis mulai dari 1 sampai 5.

2. Uji Salah Tipe

Memasukkan huruf abc pada pilihan menu yang seharusnya menggunakan angka. Program diharapkan menolak masukan dan meminta pengguna memasukkan angka kembali.

3. Uji Batas

Memilih menu panggil pasien ketika belum ada pasien yang terdaftar. Program diharapkan menampilkan pesan bahwa tidak ada pasien yang menunggu. Penambahan pasien ketika kapasitas larik mencapai 100 juga harus ditolak.

4. Uji Perubahan Data Larik

Mendaftarkan lima pasien, kemudian memanggil dua pasien. Program diharapkan mengubah status dua pasien pertama menjadi sudah dilayani dan menyisakan tiga pasien dalam daftar menunggu.

5. Uji Penyimpanan Data

Mendaftarkan lima pasien, menyimpan data, kemudian menjalankan kembali program. Program diharapkan dapat memuat kembali seluruh data pasien beserta status pelayanannya.