// Kasir Kantin Kampus, tahap 1 (kerangka): main sudah lengkap sesuai rancangan, semua fungsi
// masih pengganti sementara (stub) yang hanya mencetak namanya. Program ini dibangun dan dijalankan:
// menunya sudah bisa dipakai walau belum mengerjakan apa-apa. Warning unused parameter pada stub
// adalah ukuran kemajuan: hilang satu per satu ketika fungsi dirinci.
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS_CUCIAN = 10;
const int HARGA_PER_KG = 7000;

// Tingkat 1: sub-masalah yang dipanggil main
void tampilkanCucian(const string nama[], const int berat[], const string status[], int jumlah);
int terimaCucian(string nama[], int berat[], string status[], int jumlah);
void selesaikanCucian(const string nama[], const int berat[], string status[], int jumlah);
void ambilCucian(const string nama[], const int berat[], string status[], int jumlah);
void cetakRekap(const int berat[], const string status[], int jumlah);
// Tingkat 2: pembantu yang dipakai oleh tingkat 1 (bacaBulat juga dipakai main)
int bacaBulat(string label, int bawah, int atas);
int hitungBiaya(int berat);
int hitungPendapatan(const int berat[], const string status[], int jumlah);

int main() {
    string nama[MAKS_CUCIAN];
    int berat[MAKS_CUCIAN] = {};
    string status[MAKS_CUCIAN];
    int jumlah = 0;

    int pilihan = 0;
    do {
        cout << "\n=== Laundry ===\n";
        cout << "1. Lihat cucian\n";
        cout << "2. Terima cucian\n";
        cout << "3. Selesaikan cucian\n";
        cout << "4. Ambil cucian\n";
        cout << "5. Rekap\n";
        cout << "0. Selesai\n";
        pilihan = bacaBulat("Pilihan", 0, 5);

        switch (pilihan) {
            case 1:
                tampilkanCucian(nama, berat, status, jumlah);
                break;
            case 2:
                jumlah = terimaCucian(nama, berat, status, jumlah);
                break;
            case 3:
                selesaikanCucian(nama, berat, status, jumlah);
                break;
            case 4:
                ambilCucian(nama, berat, status, jumlah);
                break;
            case 5:
                cetakRekap(berat, status, jumlah);
                break;
            default:
                cout << "Laundry ditutup. Terima kasih.\n";
        }
    } while (pilihan != 0);
    return 0;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void tampilkanCucian(const string nama[], const int berat[], const string status[], int jumlah) {
    cout << "[belum dirinci] tampilkanCucian\n";
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
int terimaCucian(string nama[], int berat[], string status[], int jumlah) {
    cout << "[belum dirinci] terimaCucian\n";
    return jumlah;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void selesaikanCucian(const string nama[], const int berat[], string status[], int jumlah) {
    cout << "[belum dirinci] selesaikanCucian\n";
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void ambilCucian(const string nama[], const int berat[], string status[], int jumlah) {
    cout << "[belum dirinci] ambilCucian\n";
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void cetakRekap(const int berat[], const string status[], int jumlah) {
    cout << "[belum dirinci] cetakRekap\n";
}

// Pengganti sementara: membaca tanpa validasi dulu; validasinya dirinci pada tahap 2.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;
    return n;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
int hitungBiaya(int berat) {
    cout << "[belum dirinci] hitungBiaya\n";
    return 0;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
int hitungPendapatan(const int berat[], const string status[], int jumlah) {
    cout << "[belum dirinci] hitungPendapatan\n";
    return 0;
}
