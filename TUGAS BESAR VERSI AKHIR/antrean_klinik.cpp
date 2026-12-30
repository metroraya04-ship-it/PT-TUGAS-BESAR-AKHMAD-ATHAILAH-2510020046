#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>
#include <ctime>
#include <cctype>
#include <stdexcept>

using namespace std;

const int MAKS = 100;
const string BERKAS = "antrean_pasien.txt";

struct Pasien {
    int nomorAntrean;
    string nama;
    string keluhan;
    bool sudahDilayani;
    string tanggalDaftar;
};

int bacaBulat(const string& label, int bawah, int atas);
string bacaTeks(const string& label);
string tanggalHariIni();

int nomorBerikutnya(const Pasien daftar[], int jumlah);

void tambahPasien(Pasien daftar[], int& jumlah);
void panggilBerikutnya(Pasien daftar[], int jumlah);
void tampilkanMenunggu(const Pasien daftar[], int jumlah);
void cetakRekapHarian(const Pasien daftar[], int jumlah);
void cariPasien(const Pasien daftar[], int jumlah);

int muatDaftar(Pasien daftar[], const string& namaBerkas);
bool simpanDaftar(const Pasien daftar[], int jumlah,
                  const string& namaBerkas);

void tampilkanMenu();

int main() {
    Pasien daftar[MAKS];

    int jumlah = muatDaftar(daftar, BERKAS);
    int pilihan;

    cout << "       SISTEM ANTREAN PASIEN KLINIK\n";

    cout << jumlah << " data pasien berhasil dimuat.\n";

    do {
        tampilkanMenu();

        pilihan = bacaBulat("Pilihan", 0, 5);

        switch (pilihan) {
            case 1:
                tambahPasien(daftar, jumlah);
                break;

            case 2:
                panggilBerikutnya(daftar, jumlah);
                break;

            case 3:
                tampilkanMenunggu(daftar, jumlah);
                break;

            case 4:
                cetakRekapHarian(daftar, jumlah);
                break;

            case 5:
                cariPasien(daftar, jumlah);
                break;

            case 0:
                if (simpanDaftar(daftar, jumlah, BERKAS)) {
                    cout << "Data berhasil disimpan.\n";
                    cout << "Program selesai.\n";
                } else {
                    cout << "Data gagal disimpan.\n";
                }
                break;

            default:
                cout << "Pilihan tidak tersedia.\n";
                break;
        }

    } while (pilihan != 0);

    return 0;
}

int bacaBulat(const string& label, int bawah, int atas) {
    string masukan;
    int nilai;

    while (true) {
        cout << label << " (" << bawah << "-" << atas << "): ";
        getline(cin, masukan);

        istringstream aliran(masukan);
        char sisa;

        if ((aliran >> nilai) &&
            !(aliran >> sisa) &&
            nilai >= bawah &&
            nilai <= atas) {

            return nilai;
        }

        cout << "Masukan harus berupa bilangan bulat "
             << bawah << " sampai " << atas
             << ". Silakan coba lagi.\n";
    }
}

string bacaTeks(const string& label) {
    string teks;

    while (true) {
        cout << label;
        getline(cin, teks);

        bool kosong = true;

        for (char karakter : teks) {
            if (!isspace(static_cast<unsigned char>(karakter))) {
                kosong = false;
                break;
            }
        }

        if (kosong) {
            cout << "Data tidak boleh kosong.\n";
        }
        else if (teks.find('|') != string::npos) {
            cout << "Karakter | tidak boleh digunakan.\n";
        }
        else {
            return teks;
        }
    }
}

string tanggalHariIni() {
    time_t waktuSekarang = time(nullptr);
    tm* waktuLokal = localtime(&waktuSekarang);

    if (waktuLokal == nullptr) {
        return "0000-00-00";
    }

    ostringstream hasil;

    hasil << put_time(waktuLokal, "%Y-%m-%d");

    return hasil.str();
}

int nomorBerikutnya(const Pasien daftar[], int jumlah) {
    int terbesar = 0;

    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].nomorAntrean > terbesar) {
            terbesar = daftar[i].nomorAntrean;
        }
    }

    return terbesar + 1;
}

void tambahPasien(Pasien daftar[], int& jumlah) {
    if (jumlah >= MAKS) {
        cout << "Daftar pasien penuh. Kapasitas maksimal: "
             << MAKS << "\n";

        cout << "Pasien baru belum dapat ditambahkan.\n";
        return;
    }

    Pasien pasienBaru;

    pasienBaru.nomorAntrean = nomorBerikutnya(daftar, jumlah);

    pasienBaru.nama = bacaTeks("Nama pasien: ");

    pasienBaru.keluhan = bacaTeks("Keluhan pasien: ");

    pasienBaru.sudahDilayani = false;

    pasienBaru.tanggalDaftar = tanggalHariIni();

    daftar[jumlah] = pasienBaru;

    jumlah++;

    cout << "\nPasien berhasil didaftarkan.\n";

    cout << "Nomor antrean: "
         << pasienBaru.nomorAntrean << "\n";
}

void panggilBerikutnya(Pasien daftar[], int jumlah) {
    for (int i = 0; i < jumlah; i++) {

        if (!daftar[i].sudahDilayani) {

            daftar[i].sudahDilayani = true;

            cout << "\nMemanggil pasien berikutnya:\n";

            cout << "Nomor antrean : "
                 << daftar[i].nomorAntrean << "\n";

            cout << "Nama pasien   : "
                 << daftar[i].nama << "\n";

            cout << "Keluhan       : "
                 << daftar[i].keluhan << "\n";

            return;
        }
    }

    cout << "Tidak ada pasien yang sedang menunggu.\n";
}

void tampilkanMenunggu(const Pasien daftar[], int jumlah) {
    int banyakMenunggu = 0;

    cout << "\n DAFTAR PASIEN MENUNGGU \n";

    for (int i = 0; i < jumlah; i++) {

        if (!daftar[i].sudahDilayani) {

            cout << "Nomor antrean : "
                 << daftar[i].nomorAntrean << "\n";

            cout << "Nama pasien   : "
                 << daftar[i].nama << "\n";

            cout << "Keluhan       : "
                 << daftar[i].keluhan << "\n";


            banyakMenunggu++;
        }
    }

    if (banyakMenunggu == 0) {
        cout << "Tidak ada pasien yang menunggu.\n";
    }
    else {
        cout << "Jumlah pasien menunggu: "
             << banyakMenunggu << "\n";
    }
}

void cetakRekapHarian(const Pasien daftar[], int jumlah) {
    const string hariIni = tanggalHariIni();

    int total = 0;
    int dilayani = 0;
    int menunggu = 0;

    for (int i = 0; i < jumlah; i++) {

        if (daftar[i].tanggalDaftar == hariIni) {

            total++;

            if (daftar[i].sudahDilayani) {
                dilayani++;
            }
            else {
                menunggu++;
            }
        }
    }

    cout << "\n REKAP HARIAN \n";

    cout << "Tanggal             : "
         << hariIni << "\n";

    cout << "Total pasien        : "
         << total << "\n";

    cout << "Sudah dilayani      : "
         << dilayani << "\n";

    cout << "Masih menunggu      : "
         << menunggu << "\n";
}

void cariPasien(const Pasien daftar[], int jumlah) {
    if (jumlah == 0) {
        cout << "Belum ada data pasien.\n";
        return;
    }

    int nomor = bacaBulat(
        "Masukkan nomor antrean yang dicari",
        1,
        1000000000
    );

    for (int i = 0; i < jumlah; i++) {

        if (daftar[i].nomorAntrean == nomor) {

            cout << "\n DATA PASIEN DITEMUKAN \n";

            cout << "Nomor antrean : "
                 << daftar[i].nomorAntrean << "\n";

            cout << "Nama pasien   : "
                 << daftar[i].nama << "\n";

            cout << "Keluhan       : "
                 << daftar[i].keluhan << "\n";

            cout << "Tanggal daftar: "
                 << daftar[i].tanggalDaftar << "\n";

            cout << "Status        : "
                 << (daftar[i].sudahDilayani
                     ? "Sudah dilayani"
                     : "Menunggu") << "\n";

            return;
        }
    }

    cout << "Pasien dengan nomor antrean tersebut tidak ditemukan.\n";
}

int muatDaftar(Pasien daftar[], const string& namaBerkas) {
    ifstream berkas(namaBerkas);

    if (!berkas.is_open()) {
        return 0;
    }

    int jumlah = 0;
    string baris;

    while (getline(berkas, baris) && jumlah < MAKS) {

        istringstream aliran(baris);

        string nomor;
        string status;
        string tanggal;
        string nama;
        string keluhan;

        if (!getline(aliran, nomor, '|') ||
            !getline(aliran, status, '|') ||
            !getline(aliran, tanggal, '|') ||
            !getline(aliran, nama, '|') ||
            !getline(aliran, keluhan)) {

            continue;
        }

        try {
            size_t posisi = 0;

            int nomorAngka = stoi(nomor, &posisi);

            if (posisi != nomor.size() ||
                nomorAngka <= 0 ||
                (status != "0" && status != "1") ||
                nama.empty() ||
                keluhan.empty()) {

                continue;
            }

            daftar[jumlah].nomorAntrean = nomorAngka;

            daftar[jumlah].sudahDilayani = (status == "1");

            daftar[jumlah].tanggalDaftar = tanggal;

            daftar[jumlah].nama = nama;

            daftar[jumlah].keluhan = keluhan;

            jumlah++;
        }
        catch (const exception&) {
            continue;
        }
    }

    berkas.close();

    return jumlah;
}

bool simpanDaftar(
    const Pasien daftar[],
    int jumlah,
    const string& namaBerkas
) {
    ofstream berkas(namaBerkas);

    if (!berkas.is_open()) {
        return false;
    }

    for (int i = 0; i < jumlah; i++) {

        berkas << daftar[i].nomorAntrean << '|'
               << (daftar[i].sudahDilayani ? 1 : 0) << '|'
               << daftar[i].tanggalDaftar << '|'
               << daftar[i].nama << '|'
               << daftar[i].keluhan << '\n';
    }

    bool berhasil = berkas.good();

    berkas.close();

    return berhasil;
}

void tampilkanMenu() {
    cout << "\n MENU UTAMA \n";

    cout << "1. Daftar pasien baru\n";

    cout << "2. Panggil pasien berikutnya\n";

    cout << "3. Lihat daftar pasien menunggu\n";

    cout << "4. Rekap harian\n";

    cout << "5. Cari pasien berdasarkan nomor antrean\n";

    cout << "0. Simpan dan keluar\n";
}