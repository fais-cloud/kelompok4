## Laporan Hasil Perbandingan Algoritma Searching (Linear & Binary Search) 
### Kelompok 4 :
|No|Nama|NIM|
|:--|:--|:--|
|1.|Raihan Ahmad Priyono  |(1251170000)|
|2.|Habil Aditya Darmawan |(1251170084)|
|3.|Mohandes Faiz Ezzati  |(1251170081)|
|4.|Fakhrul Rozi Armadani |(1251170152)|

### A. Pendahuluan
Searching merupakan proses menemukan data atau elemen tertentu di dalam kumpulan data (seperti array) berdasarkan kriteria atau kata kunci tertentu. Searching yang kami uji ini ada 2, yaitu linear search dan binary search. Linear search adalah algoritma pencarian sederhana yang memeriksa elemen dalam sebuah array atau daftar satu per satu secara berurutan dari awal hingga akhir sampai target ditemukan atau seluruh data selesai diperiksa. Binary Search adalah algoritma pencarian data yang bekerja dengan cara membagi ruang pencarian menjadi dua bagian secara berulang pada kumpulan data yang sudah terurut hingga nilai target ditemukan.
### B. Tujuan
Membandingkan waktu eksekusi dan penggunaan memori Linear Search dan Binary Search pada dataset kecil menggunakan bahasa C dan menghitung penggunaan memori.

### C. Dasar Teori
|Algoritma|Cara Kerja|
|:--|:--|
|Linear Search|Memeriksa elemen satu per satu dari awal|
|Binary Search|Membagi dua rentang pencarian berulang kali|

### D. Metode
Data : bilangan terurut 1 sampai N, dengan N = 100, 200, 300.\
Target : 30 (indeks ke-29).\
Pengukuran : setiap pencarian diulang 100.000 kali dan diukur dengan clock(). Program dijalankan 10 kali, lalu diambil nilai median

### D. Hasil Uji
![Tampilan Proyek](https://github.com/fais-cloud/kelompok4/blob/main/tabel.png)
