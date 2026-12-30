
#include <stdio.h>
#include <string.h>
#include <ctype.h>

char matrix[5][5];

void generateKey(char key[])
{
    int used[26] = {0};
    int i, j, k = 0;
    char ch;

    used['J' - 'A'] = 1;

    for (i = 0; key[i] != '\0'; i++) {
        ch = toupper(key[i]);

        if (ch == 'J')
            ch = 'I';

        if (ch >= 'A' && ch <= 'Z' && !used[ch - 'A']) {
            matrix[k / 5][k % 5] = ch;
            used[ch - 'A'] = 1;
            k++;
        }
    }

    for (ch = 'A'; ch <= 'Z'; ch++) {
        if (!used[ch - 'A']) {
            matrix[k / 5][k % 5] = ch;
            k++;
        }
    }
}

void decrypt(char text[])
{
    int i, r1, c1, r2, c2, x, y;

    printf("\nDecrypted Text: ");

    for (i = 0; text[i] != '\0'; i += 2) {
        r1 = c1 = r2 = c2 = -1;

        for (x = 0; x < 5; x++) {
            for (y = 0; y < 5; y++) {
                if (matrix[x][y] == text[i]) {
                    r1 = x;
                    c1 = y;
                }

                if (matrix[x][y] == text[i + 1]) {
                    r2 = x;
                    c2 = y;
                }
            }
        }

        if (r1 == r2) {
            printf("%c%c",
                matrix[r1][(c1 + 4) % 5],
                matrix[r2][(c2 + 4) % 5]);
        }
        else if (c1 == c2) {
            printf("%c%c",
                matrix[(r1 + 4) % 5][c1],
                matrix[(r2 + 4) % 5][c2]);
        }
        else {
            printf("%c%c",
                matrix[r1][c2],
                matrix[r2][c1]);
        }
    }
}

int main()
{
    char key[100], input[300], text[300];
    int i, j = 0;

    printf("Enter keyword: ");
    scanf("%99s", key);

    printf("Enter ciphertext: ");
    getchar();
    fgets(input, sizeof(input), stdin);

    for (i = 0; input[i] != '\0'; i++) {
        if (isalpha((unsigned char)input[i])) {
            text[j++] = toupper((unsigned char)input[i]);
        }
    }

    text[j] = '\0';

    if (j == 0 || j % 2 != 0) {
        printf("Invalid ciphertext!");
        return 0;
    }

    generateKey(key);

    printf("\nPlayfair Cipher Decryption");
    decrypt(text);

    return 0;
}
