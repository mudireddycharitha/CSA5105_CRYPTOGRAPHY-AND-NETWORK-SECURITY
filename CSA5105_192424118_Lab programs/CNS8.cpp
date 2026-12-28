
#include <stdio.h>
#include <ctype.h>

int main()
{
    char text[100];
    char cipher[] = "CIPHERABDFGJKLMNOQSTUVWXYZ";
    int i, pos;

    printf("Enter plaintext: ");
    fgets(text, sizeof(text), stdin);

    printf("Encrypted text: ");

    for(i = 0; text[i] != '\0'; i++)
    {
        if(isalpha(text[i]))
        {
            pos = toupper(text[i]) - 'A';
            printf("%c", cipher[pos]);
        }
        else
        {
            printf("%c", text[i]);
        }
    }

    printf("\n");

    return 0;
}
