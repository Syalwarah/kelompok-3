# Laporan Analisis Perbandingan Tiga Algoritma Berdasarkan Waktu Eksekusi dan Penggunaan Memori Menggunakan Bahasa Pemrograman C
**Kelompok 3:**
1. Nabila Aulia (1251170035)
2. Naila Islamiyati (1251170037)
3. Muhammad Malik Ihsan (1251170103)
4. Syalwa Rahmadhani (1251170107)
5. Reina Mounica (1251170108)
6. Inesa Aryani (1251170114)

### Tujuan Pengujian



### Implementasi dan Pengujian Program


### Analisis Perbandingan 3 Algoritma


### Grafik Hasil Implementasi
**1. Bubble Sort**

A. Rata - Rata Waktu Eksekusi (Detik)
| Jumlah Data | Run 1 | Run 2 | Run 3 | Rata - Rata |
|-------------|--------|-------|--------|-------------|
| 100 | 0,000076 | 0,000087 | 0,000091 | 0,000085 |
| 1.000 | 0,003581 | 0,004096 | 0,004303 | 0,00399 |
| 3.000 | 0,018341 | 0,017045 | 0,018820 | 0,018069 | 

B. Rata - Rata Penggunaan Memori (KB)
| Jumlah Data | Run 1 | Run 2 | Run 3 | Rata - Rata |
|-------------|--------|-------|--------|-------------|
| 100 | 0,39 | 0,39 | 0,39 | 0,39 |
| 1.000 | 3,91 | 3,91 | 3,91 | 3,91 |
| 3.000 | 11,72 | 11,72 | 11,72 | 11,72 |

**2. Merge Sort**

A. Rata - Rata Waktu Eksekusi (Detik)
| Jumlah Data | Run 1 | Run 2 | Run 3 | Rata - Rata |
|-------------|--------|-------|--------|-------------|
| 100 | 0,000060 | 0,000039 | 0,000041 | 0,000047 |
| 1.000 | 0,000461 | 0,000417 | 0,000404 | 0,000427 |
| 3.000 | 0,001381 | 0,001383 | 0,001373 | 0,001379 | 

B. Rata - Rata Penggunaan Memori (KB)
| Jumlah Data | Run 1 | Run 2 | Run 3 | Rata - Rata |
|-------------|--------|-------|--------|-------------|
| 100 | 0,39 | 0,39 | 0,39 | 0,39 |
| 1.000 | 3,91 | 3,91 | 3,91 | 3,91 |
| 3.000 | 11,72 | 11,72 | 11,72 | 11,72 |

**3. Quick Sort**
A. Rata - Rata Waktu Eksekusi (Detik)
| Jumlah Data | Run 1 | Run 2 | Run 3 | Rata - Rata |
|-------------|--------|-------|--------|-------------|
| 100 | 0,000023 | 0,000007 | 0,000018 | 0,000016 |
| 1.000 | 0,00268 | 0,000090 | 0,000265	 | 0,000208 |
| 3.000 | 0,000792 | 0,000327 | 0,000795 | 0,000638 | 

B. Rata - Rata Penggunaan Memori (KB)
| Jumlah Data | Run 1 | Run 2 | Run 3 | Rata - Rata |
|-------------|--------|-------|--------|-------------|
| 100 | 0,39 | 0,39 | 0,39 | 0,39 |
| 1.000 | 3,91 | 3,91 | 3,91 | 3,91 |
| 3.000 | 11,72 | 11,72 | 11,72 | 11,72 |

**4. Perbandingan Ketiga Algoritma**

A. Rata - Rata Waktu Eksekusi (Detik)
| Jumlah Data | Bubble Sort | Merge Sort | Quick Sort |
|-------------|--------|-------|--------|
| 100 | 0,000085 | 0,000047 | 0,000016 | 
| 1.000 | 0,003993 | 0,000427 | 0,000208 | 
| 3.000 | 0,018069 | 0,001379 | 0,000638 | 

B. Rata - Rata Penggunaan Memori (KB)

| Jumlah Data | Bubble Sort | Merge Sort | Quick Sort |
|-------------|--------|-------|--------|
| 100 | 0,39 | 0,39 | 0,39 | 0,39 |
| 1.000 | 3,91 | 3,91 | 3,91 | 3,91 |
| 3.000 | 11,72 | 11,72 | 11,72 | 11,72 |

**5. Grafik Perbandingan**

[Grafik Perbandingan](https://docs.google.com/document/d/1SCt_f870ATB10iZBrV4lzZLn2cc5z8650x1L9FxBaLw/edit?usp=sharing)

### Rekomendasi Penggunaan Algoritma

Berdasarkan hasil pengujian terhadap tiga algoritma pengurutan dengan jumlah data 100, 1.000, dan 3.000, kelompok kami memberikan rekomendasi penggunaan sebagai berikut:

**1. Quick Sort**

Kelompok kami merekomendasikan Quick Sort untuk mengurutkan data berukuran besar karena memiliki waktu eksekusi paling cepat. Hasil pengujian menunjukkan waktu eksekusi sebesar 0,000018–0,000023 detik (100 data), 0,000265–0,000268 detik (1.000 data), dan 0,000792–0,000795 detik (3.000 data). Penggunaan memorinya masing-masing sebesar 0,39 KB, 3,91 KB, dan 11,72 KB.

**2. Merge Sort**

Kelompok kami merekomendasikan Merge Sort untuk pengurutan data yang membutuhkan waktu proses konsisten. Waktu eksekusinya sebesar 0,000041–0,000060 detik (100 data), 0,000404–0,000461 detik (1.000 data), dan 0,001373–0,001381 detik (3.000 data). Penggunaan memorinya masing-masing sebesar 0,39 KB, 3,91 KB, dan 11,72 KB. Namun, algoritma ini memerlukan memori tambahan dalam proses pengurutannya.

**3. Bubble Sort**

Kelompok kami merekomendasikan Bubble Sort untuk data berukuran kecil karena prosesnya sederhana dan mudah dipahami. Waktu eksekusinya sebesar 0,000076–0,000091 detik (100 data), 0,003581–0,004303 detik (1.000 data), dan 0,017045–0,018820 detik (3.000 data). Penggunaan memorinya masing-masing sebesar 0,39 KB, 3,91 KB, dan 11,72 KB. Algoritma ini kurang cocok untuk data berukuran besar karena waktu eksekusinya meningkat seiring bertambahnya jumlah data.


### Kesimpulan


