#include <stdio.h>
#include <stdlib.h>
#include <time.h>

  void gabungkanAngka(int angka[], int kiri, int tengah, int kanan) {
     int n1 = tengah - kiri + 1;
     int n2 = kanan - tengah;

     int *kiriSementara = malloc(n1 * sizeof(int));
     int *kananSementara = malloc(n2 * sizeof(int));

     for (int i = 0; i < n1; i++) {
        kiriSementara[i] = angka[kiri + i];
     } 
     for (int i =0; i < n2; i++) {  
        kananSementara[i] = angka[tengah + 1 + i];
     }
        int i = 0;
        int j = 0;
        int k = kiri;

        while (i < n1 && j < n2) {

           if(kiriSementara[i] <= kananSementara[j]){
              angka[k] = kiriSementara[i];
              i++;
            } 
            else {
              angka[k] = kananSementara[j];
              j++;
            }
            k++;
        }
        while (i < n1) {
            angka[k] = kiriSementara[i];
            i++;
            k++;
        }
        while (j < n2) {
            angka[k] = kananSementara[j];
            j++;
            k++;
        }
        free(kiriSementara);
        free(kananSementara);
      
   }
   void urutkanAngka(int angka[], int kiri, int kanan) {
      if (kiri < kanan) {
         int tengah = (kiri + kanan) / 2;
         urutkanAngka(angka, kiri, tengah);
         urutkanAngka(angka, tengah + 1, kanan);
         gabungkanAngka(angka, kiri, tengah, kanan);
      }
   }
   
int main() {
    srand(time(NULL));
    int ukuran[] = {100, 1000, 3000};
    for (int x = 0; x < 3; x++) {
        int jumlah = ukuran[x];
        int *angka = malloc(jumlah * sizeof(int));
        if (angka == NULL) {
            printf("Memori Gagal!\n");
            return 1;
        }
            for (int i = 0; i < jumlah; i++) {
                angka[i] = rand() % 10000;
            }
                double memori = jumlah * sizeof(int) / 1024.0;
                clock_t waktu_mulai = clock();
               urutkanAngka(angka, 0, jumlah - 1);
               clock_t waktu_selesai  = clock();
               double waktu = (double)(waktu_selesai - waktu_mulai) / CLOCKS_PER_SEC;

             printf("\nJumlah Data: %d\n", jumlah);
             printf("Memori: %.2f KB\n", memori);
             printf("Waktu Pengurutan: %.6f detik\n", waktu);
             free(angka);

      }
      return 0;
   }
