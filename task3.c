#include <stdio.h>

int main() {
    char original[] = "abcdefghijklmnopqrstuvwxyz";
    char cipher[] = "defghijklmnopqrstuvwxyzabc";
    char text[100];
    char encryptedText[100];
    char decryptedText[100];

    printf("Vvedit tekst: ");
    fgets(text, 100, stdin);

    int i = 0;

    // Shyfruvannia tekstu
    while (text[i] != '\0') {
        encryptedText[i] = text[i];

        for (int j = 0; j < 26; j++) {
            if (text[i] == original[j]) {
                encryptedText[i] = cipher[j];
                break;
            }
        }

        i++;
    }

    encryptedText[i] = '\0';

    printf("Zashyfrovanyi tekst: %s", encryptedText);

    // Deshyfruvannia tekstu
    i = 0;

    while (encryptedText[i] != '\0') {
        decryptedText[i] = encryptedText[i];

        for (int j = 0; j < 26; j++) {
            if (encryptedText[i] == cipher[j]) {
                decryptedText[i] = original[j];
                break;
            }
        }

        i++;
    }

    decryptedText[i] = '\0';

    printf("Deshyfrovanyi tekst: %s", decryptedText);

    return 0;
}