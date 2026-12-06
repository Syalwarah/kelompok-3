#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void merge(int arr[], int temp[], int kiri, int tengah, int kanan) {
  int i = kiri, j = tengah + 1, k = kiri;

  while (i <= tengah && j <= kanan) {
    if (arr[i] <= arr[j]) temp[k++] = arr[i++];
    else                  temp[k++] = arr[j++];
  }
  while (i <= tengah) temp[k++] = arr[i++];
  while (j <= kanan)  temp[k++] = arr[j++];

  for (k = kiri; k <= kanan; k++) arr[k] = temp[k];
}

void mergeSort(int arr[], int temp[], int kiri, int kanan) {
  if (kiri < kanan) {
    int tengah = (kiri + kanan) / 2;
    mergeSort(arr, temp, kiri, tengah);
    mergeSort(arr, temp, tengah + 1, kanan);
    merge(arr, temp, kiri, tengah, kanan);
  }
}

int main() {
  int ukuran[] = {100, 1000, 3000};
  int ulang = 1000;  

  for (int u = 0; u < 3; u++) {
    int n = ukuran[u];
    int *arr  = malloc(n * sizeof(int));
    int *temp = malloc(n * sizeof(int));

    clock_t mulai = clock();
    for (int r = 0; r < ulang; r++) {
      for (int i = 0; i < n; i++) arr[i] = rand() % 10000; 
      mergeSort(arr, temp, 0, n - 1);
    }
    double ms = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000 / ulang;

    int memori = n * sizeof(int) * 2;  

    printf("n = %d\n", n);
    printf("  Memori : %d KB (%.1f KB/data)\n", memori, (double)memori / (1024 * n));
    printf("  Waktu  : %.4f ms (%.0f ns/data)\n\n", ms, ms * 1e6 / n);

    free(arr);
    free(temp);
  }
  return 0;
}