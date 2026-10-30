#include <stdio.h>

int main() {
    int pilihan;
    float nilai1, nilai2, hasil;

    do {
        printf("\nPilih program\n");
        printf("1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");

        printf("Masukkan Pilihan: ");
        scanf("%d", &pilihan);

        if (pilihan == 5) {
            printf("Terimakasih, telah menggunakan kalkulator BANG JAYY\n");
            break;
        }

        if (pilihan < 1 || pilihan > 5) {
            printf("Input anda salah, silahkan coba lagi\n");
            continue;
        }

        printf("Masukkan nilai pertama: ");
        scanf("%f", &nilai1);

        printf("Masukkan nilai kedua: ");
        scanf("%f", &nilai2);

        switch (pilihan) {
            case 1:
                hasil = nilai1 + nilai2;
                printf("Hasil Penjumlahan antara %.2f dengan %.2f adalah %.2f\n",
                       nilai1, nilai2, hasil);
                break;

            case 2:
                hasil = nilai1 - nilai2;
                printf("Hasil Pengurangan antara %.2f dengan %.2f adalah %.2f\n",
                       nilai1, nilai2, hasil);
                break;

            case 3:
                hasil = nilai1 * nilai2;
                printf("Hasil Perkalian antara %.2f dengan %.2f adalah %.2f\n",
                       nilai1, nilai2, hasil);
                break;

            case 4:
                if (nilai2 == 0) {
                    printf("Pembagian dengan nol tidak diperbolehkan\n");
                } else {
                    hasil = nilai1 / nilai2;
                    printf("Hasil Pembagian antara %.2f dengan %.2f adalah %.2f\n",
                           nilai1, nilai2, hasil);
                }
                break;
        }    return 0;


    } while (1);

}

