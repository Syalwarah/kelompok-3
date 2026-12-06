#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int bagi(int angka[], int awal, int akhir) {
    int pivot = angka[akhir];
    int i = awal - 1;

    for (int j = awal; j < akhir; j++) {
        if (angka[j] < pivot) {
            i++;

            int sementara = angka[i];
            angka[i] = angka[j];
            angka[j] = sementara;
        }
    }

    int sementara = angka[i + 1];
    angka[i + 1] = angka[akhir];
    angka[akhir] = sementara;

    return i + 1;
}

void quickSort(int angka[], int awal, int akhir) {
    if (awal < akhir) {
        int posisi = bagi(angka, awal, akhir);

        quickSort(angka, awal, posisi - 1);
        quickSort(angka, posisi + 1, akhir);
    }
}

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

        for (int i = 0; i < jumlah; i++) {
            angka[i] = rand() % 10000;
        }

        double memori = jumlah * sizeof(int) / 1024.0;

        clock_t mulai = clock();

        quickSort(angka, 0, jumlah - 1);

        clock_t selesai = clock();

        double waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

        printf("\nJumlah Data: %d\n", jumlah);
        printf("Memori: %.2f KB\n", memori);
        printf("Waktu: %.6f detik\n", waktu);

        free(angka);
    }

    return 0;
}