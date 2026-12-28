#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char text[500];
    int freq[26] = {0};
    int i, first = 0, second = 1;
    int a = 3, b = 15;
    int inverse = 9;
    int c, p;
    printf("Enter the ciphertext: ");
    fgets(text, sizeof(text), stdin);
    for (i = 0; text[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)text[i]))
        {
            c = toupper((unsigned char)text[i]) - 'A';
            freq[c]++;
        }
    }
    for (i = 0; i < 26; i++)
    {
        if (freq[i] > freq[first])
        {
            second = first;
            first = i;
        }
        else if (i != first && freq[i] > freq[second])
        {
            second = i;
        }
    }
    printf("\nLetter Frequencies:\n");
    for (i = 0; i < 26; i++)
    {
        if (freq[i] > 0)
            printf("%c = %d\n", i + 'A', freq[i]);
    }
    printf("\nMost frequent letter: %c\n", first + 'A');
    printf("Second most frequent letter: %c\n", second + 'A');
    printf("\nAssumed plaintext mappings:\n");
    printf("E -> B\n");
    printf("T -> U\n");
    printf("\nPossible affine cipher key:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    for (i = 0; text[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)text[i]))
        {
            c = toupper((unsigned char)text[i]) - 'A';
            p = (inverse * (c - b + 26)) % 26;
            text[i] = p + 'A';
        }
    }
    printf("\nDecrypted text: %s", text);
    return 0;
}