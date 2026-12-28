#include <stdio.h>
#include <string.h>
#include <ctype.h>
int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main()
{
    char text[100];
    int a, b, i;
    printf("Enter the plaintext: ");
    fgets(text, sizeof(text), stdin);
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);
    a = (a % 26 + 26) % 26;
    b = (b % 26 + 26) % 26;
    if (gcd(a, 26) != 1)
    {
        printf("Invalid value of a! Choose a value coprime to 26.");
        return 0;
    }
    printf("Encrypted text: ");
    for (i = 0; text[i] != '\0'; i++)
    {
        if (isupper(text[i]))
            printf("%c", ((a * (text[i] - 'A') + b) % 26) + 'A');
        else if (islower(text[i]))
            printf("%c", ((a * (text[i] - 'a') + b) % 26) + 'a');
        else
            printf("%c", text[i]);
    }
    return 0;
}