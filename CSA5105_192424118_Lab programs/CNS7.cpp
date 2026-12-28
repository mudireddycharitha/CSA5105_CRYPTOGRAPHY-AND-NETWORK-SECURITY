
#include <stdio.h>
#include <string.h>
#include <windows.h>

int main()
{
    char cipher[1000];

    char *key[] = {
        "5", "3", "‡", "†", "0", ")",
        "6", "*", ";", "4", "8", "2",
        ".", "¶", "]", ":", "(", "9",
        "?", "—", "1"
    };

    char *value[] = {
        "a", "g", "o", "d", "l", "s",
        "i", "n", "t", "h", "e", "b",
        "p", "v", "w", "y", "r", "m",
        "u", "c", "f"
    };

    int i, j, found;

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    printf("Enter ciphertext:\n");
    fgets(cipher, sizeof(cipher), stdin);

    printf("\nDecrypted message:\n");

    i = 0;

    while(cipher[i] != '\0' && cipher[i] != '\n')
    {
        found = 0;

        for(j = 0; j < 21; j++)
        {
            int len = strlen(key[j]);

            if(strncmp(&cipher[i], key[j], len) == 0)
            {
                printf("%s", value[j]);
                i += len;
                found = 1;
                break;
            }
        }

        if(!found)
        {
            putchar(cipher[i]);
            i++;
        }
    }

    printf("\n");
    return 0;
}
