#include <stdio.h>

int main() {
    int kelipatan, i;
    char simbol;

    printf("Masukkan kelipatan dan simbol: ");
    scanf("%d %c", &kelipatan, &simbol);

    if (kelipatan <= 0) {
        printf("Kelipatan harus lebih dari 0");
        return 0;
    }

    for (i = 1; i <= 50; i++) {
        if (i % kelipatan == 0) {
            printf("%c ", simbol);
        } else {
            printf("%d ", i);
        }
    }

    return 0;
}