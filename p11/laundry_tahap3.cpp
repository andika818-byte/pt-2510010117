// Kasir Kantin Kampus, tahap 3 (lengkap): semua fungsi pada bagan hierarki sudah dirinci.
// Bandingkan dengan kantin_tahap1.cpp (kerangka) dan kantin_tahap2.cpp: main tidak pernah berubah
// sejak tahap 1; yang berubah hanya isi fungsi-fungsi yang satu per satu diisi.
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

// Mencatat satu cucian baru di posisi berikutnya; mengembalikan jumlah cucian yang baru.
int terimaCucian(string nama[], int berat[], string status[], int jumlah) {
    if (jumlah == MAKS_CUCIAN) {
        cout << "Daftar penuh (" << MAKS_CUCIAN << " cucian). Cucian baru ditolak.\n";
        return jumlah;
    }
    string nama_baru;
    cout << "Nama pelanggan: ";
    getline(cin, nama_baru);
    while (nama_baru.empty()) {
        cout << "Nama tidak boleh kosong. Nama pelanggan: ";
        getline(cin, nama_baru);
    }
    int b = bacaBulat("Berat (kg)", 1, 100);
    nama[jumlah] = nama_baru;
    berat[jumlah] = b;
    status[jumlah] = "diterima";
    cout << "Cucian nomor " << jumlah + 1 << " diterima.\n";
    return jumlah + 1;
}

// Mengubah status satu cucian dari diterima menjadi selesai.
void selesaikanCucian(const string nama[], const int berat[], string status[], int jumlah) {
    if (jumlah == 0) {
        cout << "Belum ada cucian.\n";
        return;
    }
    tampilkanCucian(nama, berat, status, jumlah);
    int nomor = bacaBulat("Nomor cucian yang selesai (0 batal)", 0, jumlah);
    if (nomor == 0) {
        return;
    }
    int i = nomor - 1;                              // nomor 1..jumlah, indeks 0..jumlah-1
    if (status[i] != "diterima") {
        cout << "Cucian nomor " << nomor << " berstatus " << status[i]
             << ", tidak bisa diselesaikan.\n";
    } else {
        status[i] = "selesai";
        cout << "Cucian nomor " << nomor << " sudah selesai.\n";
    }
}

// Menagih satu cucian yang sudah selesai; statusnya menjadi diambil.
void ambilCucian(const string nama[], const int berat[], string status[], int jumlah) {
    if (jumlah == 0) {
        cout << "Belum ada cucian.\n";
        return;
    }
    tampilkanCucian(nama, berat, status, jumlah);
    int nomor = bacaBulat("Nomor cucian yang diambil (0 batal)", 0, jumlah);
    if (nomor == 0) {
        return;
    }
    int i = nomor - 1;                              // nomor 1..jumlah, indeks 0..jumlah-1
    if (status[i] != "selesai") {
        cout << "Cucian nomor " << nomor << " belum selesai atau sudah diambil.\n";
        return;
    }
    cout << "Biaya: " << hitungBiaya(berat[i]) << "\n";
    status[i] = "diambil";
    cout << "Cucian nomor " << nomor << " sudah diambil.\n";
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
