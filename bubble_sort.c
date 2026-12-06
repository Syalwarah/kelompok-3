#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int ukuran[] = {100, 1000, 3000};

    for (int x = 0; x < 3; x++) {
        int jumlah = ukuran[x];
        int *angka = malloc(jumlah * sizeof(int));

        if (angka == NULL) {
            printf("Memori gagal!\n");
            return 1;
        }

        // Membuat angka acak
        for (int i = 0; i < jumlah; i++) {
            angka[i] = rand() % 10000;
        }

        double memori = jumlah * sizeof(int) / 1024.0;

        clock_t mulai = clock();
        
        for (int i = 0; i < jumlah - 1; i++) {
            for (int j = 0; j < jumlah - 1 - i; j++) {
                if (angka[j] > angka[j + 1]) {
                    int sementara = angka[j];
                    angka[j] = angka[j + 1];
                    angka[j + 1] = sementara;
                }
            }
        }

        clock_t selesai = clock();

        double waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

        printf("\nJumlah Data: %d\n", jumlah);
        printf("Memori: %.2f KB\n", memori);
        printf("Waktu: %.6f detik\n", waktu);

        free(angka);
    }

    return 0;
}