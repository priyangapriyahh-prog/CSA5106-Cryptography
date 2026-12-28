#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char text[100], key[100];
    int i, j = 0;
    printf("Enter the plaintext: ");
    scanf("%99s", text);
    printf("Enter the key: ");
    scanf("%99s", key);
    printf("Encrypted text: ");
    for (i = 0; text[i] != '\0'; i++)
    {
        if (isalpha(text[i]))
        {
            char p = toupper(text[i]);
            char k = toupper(key[j % strlen(key)]);
            char c = ((p - 'A' + k - 'A') % 26) + 'A';
            printf("%c", c);
            j++;
        }
    }
    return 0;
}