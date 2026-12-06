# Rancangan Top-Down: Kasir Kantin Kampus

Contoh rancangan yang sudah terisi, mengikuti Format Rancangan Top-Down (03_Modul). Rancangan ini
ditulis SEBELUM kantin_tahap1.cpp dibuat; kode hanya mengikuti apa yang sudah diputuskan di sini.

## 1. Masalah dan pengguna

Tempat laundry menerima cucian mahasiswa,menimbang berat, lalu memberi status. Cucian bergerak dari diterima, ke selesai, lalu ambil. Pengguna: satu tugas laundry, di satu komputer, lewat terminal. Selesai berarti setiap cucian punya status yang jelas, dan rekap pendapatan dari cucian yang diambil sudah benar
## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu menu)

| Larik | Tipe | Isi | Berubah selama program? |
|---|---|---|---|
|nama[MAKS_CUCIAN]|	|string|	|nama pelanggan|	|ya, diisi saat diterima|
|berat[MAKS_CUCIAN]|	|int| 	|berat dalam kg|	|ya, diisi saat diterima|
|status[MAKS_CUCIAN]|	|string|	|"diterima", "selesai", atau "diambil"|	|ya|
|jumlah|	|int|	|banyaknya cucian tercatat (dari daya tampung 10)|	|ya|
## 3. Bagian hierarki

```
main
 |- bacaBulat            (tingkat 2, dipakai juga oleh main)
 |- tampilkanCucian      (tingkat 1)
 |- terimaCucian         (tingkat 1)
 |    |- bacaBulat
 |- selesaikanCucian     (tingkat 1)
 |    |- tampilkanCucian
 |    |- bacaBulat
 |- ambilCucian          (tingkat 1)
 |    |- tampilkanCucian
 |    |- bacaBulat
 |    |- hitungBiaya     (tingkat 2)
 |- cetakRekap           (tingkat 1)
      |- hitungPendapatan (tingkat 2)
           |- hitungBiaya
```

## 4. Tabel fungsi

| Fungsi | Tugas (satu kalimat) | Parameter | Mengembalikan | Tahap |
|---|---|---|---|---|
|bacaBulat|(label, bawah, atas)|Membaca bilangan bulat dalam rentang sampai sah label, batas bawah, batas atas|int|	|2|
|tampilkanCucian|(nama, berat, status, jumlah)|	Mencetak daftar cucian bernomor beserta statusnya semua const|void|	|2|
|terimaCucian|(nama, berat, status, jumlah)|Mencatat satu cucian baru di posisi berikutnya nama, berat, status diubah; jumlah dikirim nilai|int|      |3|
|selesaikanCucian|(nama, berat, status, jumlah)|Mengubah status satu cucian dari diterima menjadi selesai	status diubah|void|	|3|
|ambilCucian|(nama, berat, status, jumlah)|Menagih satu cucian yang selesai; status menjadi diambil	status diubah|void|	|3|
|hitungBiaya|(berat)|Menghitung biaya dari berat × harga per kg berat dikirim nilai|int|	|2|
|hitungPendapatan|(berat, status, jumlah)|Menjumlahkan biaya semua cucian yang sudah diambil semua const|int|	|2|
|cetakRekap|(berat, status, jumlah)|Mencetak banyak cucian per status, termasuk total pendapatannya semua const|void|	|2|
## 5. Rencana tahap

1. (kerangka): main lengkap, semua fungsi stub. Menu bisa dipilih.
2. bacaBulat, tampilkanCucian, hitungBiaya, hitungPendapatan, cetakRekap. Daftar dan rekap sudah benar walau belum ada data.
3. terimaCucian, selesaikanCucian, ambilCucian. Alur penuh berjalan.

## 6. Uji yang direncanakan

- Terima Budi 3 kg, lalu Sari 5 kg. Daftar menampilkan dua cucian berstatus "diterima".
- Ambil nomor 1 saat masih "diterima": ditolak. Selesaikan nomor 1, lalu ambil: biaya 21000.
- Ketik x pada nomor cucian: ditolak, tidak ada perulangan tanpa akhir.
- Isi sampai 10 cucian, lalu terima yang ke-11: ditolak dengan pesan penuh.
- Rekap: diterima 1, selesai 0, diambil 1, pendapatan 21000.