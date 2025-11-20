#include <stdio.h>
#include <ctype.h>

void encrypt(char text[], char encrypted[]) {
    int i = 0;
    while (text[i] != '\0') {
        char ch = text[i];
        if (isalpha(ch)) {
            if (islower(ch))
                encrypted[i] = ((ch - 'a' + 3) % 26) + 'a';
            else
                encrypted[i] = ((ch - 'A' + 3) % 26) + 'A';
        } else {
            encrypted[i] = ch;
        }
        i++;
    }
    encrypted[i] = '\0';
}

void decrypt(char text[], char decrypted[]) {
    int i = 0;
    while (text[i] != '\0') {
        char ch = text[i];
        if (isalpha(ch)) {
            if (islower(ch))
                decrypted[i] = ((ch - 'a' - 3 + 26) % 26) + 'a';
            else
                decrypted[i] = ((ch - 'A' - 3 + 26) % 26) + 'A';
        } else {
            decrypted[i] = ch;
        }
        i++;
    }
    decrypted[i] = '\0';
}

int main() {
    char message[] = "Meet me at the park tomorrow";
    char encrypted[200];
    char decrypted[200];

    encrypt(message, encrypted);
    decrypt(encrypted, decrypted);

    printf("Original: %s\n", message);
    printf("Encrypted: %s\n", encrypted);
    printf("Decrypted: %s\n", decrypted);

    return 0;
}

