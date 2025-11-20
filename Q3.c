#include <stdio.h>
#include <ctype.h>

int main() {
    char text[] = "Hello World 123! Programming is fun.";
    int vowels = 0, consonants = 0, digits = 0, spaces = 0, totalChars = 0;
    char ch;
    int i = 0;

    for (; text[i] != '\0'; i++) {
        ch = text[i];
        if (isalpha(ch)) {
            totalChars++;
            ch = tolower(ch);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        } 
        else if (isdigit(ch)) {
            digits++;
            totalChars++;
        } 
        else if (isspace(ch)) {
            spaces++;
            totalChars++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    printf("Total characters: %d\n", totalChars);

    return 0;
}


