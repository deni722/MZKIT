#include <stdio.h>
#include <string.h>

int main() {
    char number[100];
    char result[200];

    printf("Vvedit naturalne chyslo: ");
    scanf("%99s", number);

    // Perevirka, chy vvedeno naturalne chyslo
    int correct = 1;

    for (int i = 0; number[i] != '\0'; i++) {
        if (number[i] < '0' || number[i] > '9') {
            correct = 0;
        }
    }

    if (correct == 0 || strcmp(number, "0") == 0) {
        printf("Vvedeno nekorektne chyslo!");
        return 0;
    }

    // Kopiiuvannia chysla
    strcpy(result, number);

    // Dopysuvannia toho samoho chysla
    strcat(result, number);

    printf("Otrymane chyslo: %s\n", result);

    return 0;
}