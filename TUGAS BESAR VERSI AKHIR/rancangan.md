# RANCANGAN TOP-DOWN SISTEM ANTREAN PASIEN KLINIK

Nama: Akhmad Athailah  
NPM: 2510020046  
Pertemuan: 15–16 (Versi Akhir) 
Tema: Sistem Antrean Pasien Klinik

1. Masalah dan Pengguna

Program ini dibuat untuk membantu petugas klinik dalam mengelola antrean pasien. Program dapat mencatat pasien yang mendaftar, memanggil pasien berikutnya, menampilkan daftar pasien yang masih menunggu, membuat rekap harian, dan mencari pasien berdasarkan nomor antrean.

Pengguna utama program adalah petugas administrasi atau petugas pendaftaran klinik.

2. Data yang Digunakan

| Data | Tipe | Keterangan |
| nomorAntrean | int | Nomor antrean pasien |
| nama | string | Nama pasien |
| keluhan | string | Keluhan pasien |
| sudahDilayani | bool | Status pelayanan pasien |
| tanggalDaftar | string | Tanggal pendaftaran pasien |
| jumlah | int | Jumlah data pasien |
| MAKS | const int | Kapasitas maksimal 100 pasien |

Data pasien disimpan menggunakan `struct Pasien` dan larik struct dengan kapasitas maksimal 100 data.

Data juga disimpan ke dalam file `antrean_pasien.txt` agar dapat dimuat kembali ketika program dijalankan.

3. Bagan Hierarki Program

Program Utama (main)

- Memuat data pasien dari file.
- Menampilkan menu utama.
- Memproses pilihan pengguna.
  - Tambah pasien → `tambahPasien()`
  - Panggil pasien berikutnya → `panggilBerikutnya()`
  - Tampilkan antrean menunggu → `tampilkanMenunggu()`
  - Rekap harian → `cetakRekapHarian()`
  - Cari pasien → `cariPasien()`
  - Keluar → `simpanDaftar()`

Fungsi pendukung:
- `bacaBulat()`
- `bacaTeks()`
- `tanggalHariIni()`
- `nomorBerikutnya()`
- `muatDaftar()`
- `simpanDaftar()`
- `tampilkanMenu()`

4. Tabel Fungsi

| Fungsi | Kegunaan |
| bacaBulat() | Membaca dan memvalidasi input bilangan bulat |
| bacaTeks() | Membaca teks dan memeriksa input kosong |
| tanggalHariIni() | Mendapatkan tanggal saat ini |
| nomorBerikutnya() | Menghasilkan nomor antrean berikutnya |
| tambahPasien() | Menambahkan data pasien baru |
| panggilBerikutnya() | Memanggil pasien berikutnya |
| tampilkanMenunggu() | Menampilkan pasien yang belum dilayani |
| cetakRekapHarian() | Menampilkan rekap pendaftaran dan pelayanan harian |
| cariPasien() | Mencari pasien berdasarkan nomor antrean |
| muatDaftar() | Membaca data pasien dari file |
| simpanDaftar() | Menyimpan data pasien ke file |
| tampilkanMenu() | Menampilkan pilihan menu program |

5. Rencana Pengembangan P15 ke P16

Pada Pertemuan 15, program dibuat dengan fitur utama pengelolaan antrean pasien.

Pada Pertemuan 16, program disempurnakan dengan pengelolaan data melalui file sehingga data pasien dapat disimpan dan dimuat kembali ketika program dijalankan.

Program juga dilengkapi fitur pencarian pasien, rekap harian, serta validasi input agar kesalahan masukan dapat ditangani.

6. Rencana Pengujian

Pengujian dilakukan melalui beberapa kondisi:

    1. Pengujian normal: menambahkan pasien, memanggil pasien, menampilkan antrean, mencari pasien, dan melihat rekap.
    2. Pengujian input salah: memasukkan teks atau bilangan desimal pada input yang membutuhkan bilangan bulat.
    3. Pengujian batas: menguji antrean kosong dan kapasitas maksimal pasien.
    4. Pengujian file: menyimpan data, menjalankan ulang program, dan memastikan data dapat dimuat kembali.