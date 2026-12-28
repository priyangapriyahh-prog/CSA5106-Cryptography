#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char text[100];
    int k, i;
    printf("Enter the plaintext: ");
    fgets(text, sizeof(text), stdin);
    printf("Enter the key (1-25): ");
    scanf("%d", &k);
    if (k < 1 || k > 25)
    {
        printf("Invalid key!");
        return 0;
    }
    printf("Encrypted text: ");
    for (i = 0; text[i] != '\0'; i++)
    {
        if (isupper(text[i]))
            printf("%c", (text[i] - 'A' + k) % 26 + 'A');
        else if (islower(text[i]))
            printf("%c", (text[i] - 'a' + k) % 26 + 'a');
        else
            printf("%c", text[i]);
    }
    return 0;
}
