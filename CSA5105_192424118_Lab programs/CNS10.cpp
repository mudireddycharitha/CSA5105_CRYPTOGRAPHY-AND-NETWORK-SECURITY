
#include <stdio.h>
#include <string.h>
#include <ctype.h>

char key[5][5] = {
    {'M','F','H','I','K'},
    {'U','N','O','P','Q'},
    {'Z','V','W','X','Y'},
    {'E','L','A','R','G'},
    {'D','S','T','B','C'}
};

void encrypt(char text[])
{
    char a, b;
    int i = 0, j, r1, c1, r2, c2;

    printf("\nEncrypted Text: ");

    while (text[i] != '\0') {

        a = text[i];

        if (text[i+1] == '\0') {
            b = 'X';
            i++;
        }
        else if (text[i] == text[i+1]) {
            b = 'X';
            i++;
        }
        else {
            b = text[i+1];
            i += 2;
        }

        for (j = 0; j < 25; j++) {
            if (key[j/5][j%5] == a) {
                r1 = j/5;
                c1 = j%5;
            }

            if (key[j/5][j%5] == b) {
                r2 = j/5;
                c2 = j%5;
            }
        }

        if (r1 == r2) {
            printf("%c%c",
                key[r1][(c1+1)%5],
                key[r2][(c2+1)%5]);
        }
        else if (c1 == c2) {
            printf("%c%c",
                key[(r1+1)%5][c1],
                key[(r2+1)%5][c2]);
        }
        else {
            printf("%c%c",
                key[r1][c2],
                key[r2][c1]);
        }
    }
}

int main()
{
    char input[300], text[300];
    int i, j = 0;

    printf("Playfair Cipher Encryption\n");

    printf("Enter message:\n");
    fgets(input, sizeof(input), stdin);

    for (i = 0; input[i] != '\0'; i++) {
        if (isalpha((unsigned char)input[i])) {
            char ch = toupper((unsigned char)input[i]);

            if (ch == 'J')
                ch = 'I';

            text[j++] = ch;
        }
    }

    text[j] = '\0';

    encrypt(text);

    return 0;
}
