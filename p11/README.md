# P11 Perancangan Top-Down dan Penyempurnaan Bertahap

Folder kode Pertemuan 11 Pemrograman Terstruktur. Studi kasus kelas: Kasir Kantin Kampus, dirancang
dulu di kertas (`rancangan_laundry.md`) lalu dibangun dalam tiga tahap. Ketiga berkas tahap dibangun
dan dijalankan; yang berbeda hanya seberapa banyak fungsi yang sudah dirinci.

## Isi
Berkas 	Kegunaan
`rancangan.md`	        Rancangan: masalah, data, bagian hierarki, tabel fungsi, rencana tahap, rencana uji
`laundry_tahap1.cpp`	Kerangka: main, delapan fungsi masih stub (24 warning unused parameter)
`laundry_tahap2.cpp`	bacaBulat, tampilkanCucian, hitungBiaya, hitungPendapatan, cetakRekap dirinci; tiga stub tersisa (11 warning)
`laundry_tahap3.cpp`	Lengkap, tanpa warning.

## Cara menjalankan 
Cara build dan jalankan
g++ -std=c++20 -Wall -Wextra -Wpedantic -g laundry_tahap3.cpp -o laundry_tahap3
./laundry_tahap3

## Yang perlu diperhatikan
bacaBulat membuang sisa baris setelah angka dibaca, sehingga getline untuk nama sesudahnya aman. Tanpa itu, nama akan terbaca kosong.
Nama pelanggan dibaca dengan getline karena bisa mengandung spasi.
Tidak ada variabel global. MAKS_CUCIAN dan HARGA_PER_KG adalah konstanta.

## Yang dikumpulkan mahasiswa
Folder `p11` di repository `pt-NPM` berisi `rancangan.md` (mengikuti format, boleh disalin dari
`rancangan_kantin.md` lalu diganti isinya) dan satu berkas `.cpp` program studi kasusnya.
Lihat Modul Pertemuan 11 bagian E.

## Deklarasi Ai
Untuk tugas ini saya sedikit di bantu oleh ai mengenai codingan tersebut, karena saya sebagian tidak mengerti atau menegetahui fungsi dari beberapa code. Setelah itu AI memberikan berupa sedikit fungsi dari code dengan begitu saya sedikit memahami dna terkadang saya sering lupa dari beberapa code di tugas sebelumnya.