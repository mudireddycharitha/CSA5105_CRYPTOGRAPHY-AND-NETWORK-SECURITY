
#include <stdio.h>
#include <string.h>

int main()
{
    char text[1000];
    int i, a, b, p, c;
    int inv;

    printf("Enter ciphertext: ");
    scanf("%s", text);

    // B = E and U = T (most frequent letters)
    // Try all possible valid keys
    for(a = 1; a < 26; a++)
    {
        if(a == 13 || a % 2 == 0)
            continue;

        for(b = 0; b < 26; b++)
        {
            if((a * 4 + b) % 26 == 1 &&
               (a * 19 + b) % 26 == 20)
            {
                printf("\nPossible key: a = %d, b = %d\n", a, b);

                inv = 1;
                while((a * inv) % 26 != 1)
                    inv++;

                printf("Decrypted text: ");

                for(i = 0; text[i] != '\0'; i++)
                {
                    c = text[i] - 'A';
                    p = (inv * (c - b + 26)) % 26;
                    printf("%c", p + 'A');
                }
                printf("\n");
            }
        }
    }

    return 0;
}
