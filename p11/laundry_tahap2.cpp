// Kasir Kantin Kampus, tahap 2: bacaBulat, tampilkanMenu, cetakRekap, dan indeksTerlaris sudah
// dirinci; layaniPembeli dan cetakStruk masih stub. main tidak berubah sedikit pun dari tahap 1.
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

// Mencetak daftar cucian bernomor beserta berat dan statusnya.
void tampilkanCucian(const string nama[], const int berat[], const string status[], int jumlah) {
    if (jumlah == 0) {
        cout << "Belum ada cucian.\n";
        return;
    }
    cout << "\nNo  Nama            Berat  Status\n";
    for (int i = 0; i < jumlah; i++) {
        cout << setw(2) << i + 1 << "  " << left << setw(16) << nama[i]
             << right << setw(3) << berat[i] << " kg  " << status[i] << "\n";
    }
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

// Mencetak banyak cucian per status, termasuk total pendapatannya.
void cetakRekap(const int berat[], const string status[], int jumlah) {
    int diterima = 0;
    int selesai = 0;
    int diambil = 0;
    for (int i = 0; i < jumlah; i++) {
        if (status[i] == "diterima") {
            diterima++;
        } else if (status[i] == "selesai") {
            selesai++;
        } else if (status[i] == "diambil") {
            diambil++;
        }
    }
    cout << "\n--- Rekap Laundry ---\n";
    cout << "Diterima         : " << diterima << "\n";
    cout << "Selesai          : " << selesai << "\n";
    cout << "Diambil          : " << diambil << "\n";
    cout << "Total pendapatan : " << hitungPendapatan(berat, status, jumlah) << "\n";
}

// Pembacaan aman bilangan bulat dalam rentang bawah..atas (pola Pertemuan 7 dan 9).
// Sisa baris setelah angka dibuang, supaya getline sesudahnya tidak terbaca kosong.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;
    while (cin.fail() || n < bawah || n > atas) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ". " << label << ": ";
        cin >> n;
    }
    cin.ignore(1000, '\n');
    return n;
}

// Biaya satu cucian: berat dikali harga per kg.
int hitungBiaya(int berat) {
    return berat * HARGA_PER_KG;
}

// Menjumlahkan biaya semua cucian yang sudah diambil.
int hitungPendapatan(const int berat[], const string status[], int jumlah) {
    int total = 0;
    for (int i = 0; i < jumlah; i++) {
        if (status[i] == "diambil") {
            total += hitungBiaya(berat[i]);
        }
    }
    return total;
}
