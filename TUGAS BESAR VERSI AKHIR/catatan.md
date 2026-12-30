CATATAN TUGAS BESAR
SISTEM ANTREAN PASIEN KLINIK

Nama: Akhmad Athailah  
NPM: 2510020046  
Mata Kuliah: Pemrograman Terstruktur  
Pertemuan: 16  
Nomor Kartu Tantangan: 11

1. Apa yang Dikerjakan

Program Sistem Antrean Pasien Klinik dibuat menggunakan bahasa pemrograman C++. Program ini digunakan untuk membantu pengelolaan antrean pasien di klinik.

Fitur yang tersedia meliputi:
    - Menambahkan pasien baru.
    - Memanggil pasien berikutnya.
    - Menampilkan daftar pasien yang masih menunggu.
    - Menampilkan rekap harian.
    - Mencari pasien berdasarkan nomor antrean.
    - Menyimpan dan memuat data pasien menggunakan file teks.

2. Cara Kerja Program

Ketika program dijalankan, sistem terlebih dahulu memuat data pasien dari file `antrean_pasien.txt`.

Setelah itu, program menampilkan menu utama yang berisi pilihan untuk menambah pasien, memanggil pasien, menampilkan antrean, melihat rekap harian, dan mencari pasien.

Setiap data pasien disimpan dalam struktur `Pasien`. Ketika pengguna memilih menu keluar, data pasien disimpan kembali ke dalam file sehingga dapat digunakan pada saat program dijalankan kembali.

3. Perubahan dari Pertemuan 15 ke Pertemuan 16

Perubahan dan penyempurnaan yang dilakukan meliputi:

    1. Penyempurnaan pengelolaan data pasien menggunakan file teks.
    2. Penambahan proses memuat data pasien ketika program dijalankan.
    3. Penambahan proses menyimpan data pasien ketika program ditutup.
    4. Penyempurnaan validasi input agar masukan yang tidak sesuai dapat ditolak.
    5. Penyempurnaan pesan ketika kapasitas antrean sudah penuh.

4. Hasil Pengujian

| Pengujian | Yang Dilakukan | Hasil |
| Normal | Menambahkan pasien, memanggil pasien, dan melihat rekap | Pengujiannya berhasil sesuai perintah |
| Salah tipe | Memasukkan abc dan 7.5 pada input bilangan bulat | Masukan harus berupa bilangan bulat 0 sampai 5. Silakan coba lagi. |
| Batas | Menguji antrean kosong dan kapasitas maksimal | Daftar pasien penuh. Kapasitas maksimal: 2
Pasien baru belum dapat ditambahkan. |
| Berkas | Menyimpan data, menutup program, lalu menjalankan kembali | Data berhasil tersimpan di antrean_pasien.txt |

5. Hal yang Belum Selesai

Seluruh fitur utama telah diuji sesuai kemampuan program.