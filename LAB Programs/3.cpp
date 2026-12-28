#include <stdio.h>
#include <string.h>
#include <ctype.h>
char matrix[5][5];
void generateMatrix(char key[])
{
    int used[26] = {0};
    int i, j, k = 0;
    char ch;
    used['J' - 'A'] = 1;
    for (i = 0; key[i] != '\0'; i++)
    {
        ch = toupper(key[i]);
        if (ch >= 'A' && ch <= 'Z')
        {
            if (ch == 'J')
                ch = 'I';
            if (!used[ch - 'A'])
            {
                matrix[k / 5][k % 5] = ch;
                used[ch - 'A'] = 1;
                k++;
            }
        }
    }
    for (ch = 'A'; ch <= 'Z'; ch++)
    {
        if (!used[ch - 'A'])
        {
            matrix[k / 5][k % 5] = ch;
            k++;
        }
    }
}
void findPosition(char ch, int *row, int *col)
{
    int i, j;
    if (ch == 'J')
        ch = 'I';
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            if (matrix[i][j] == ch)
            {
                *row = i;
                *col = j;
                return;
            }
        }
    }
}
int main()
{
    char key[100], text[100], plain[200];
    int i, j, r1, c1, r2, c2, len = 0;
    printf("Enter the key: ");
    scanf("%99s", key);
    generateMatrix(key);
    printf("\n5x5 Key Matrix:\n");
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
            printf("%c ", matrix[i][j]);
        printf("\n");
    }
    printf("\nEnter the plaintext: ");
    scanf("%99s", text);
    for (i = 0; text[i] != '\0'; i++)
    {
        if (isalpha(text[i]))
        {
            char ch = toupper(text[i]);
            if (ch == 'J')
                ch = 'I';
            plain[len++] = ch;
        }
    }
    plain[len] = '\0';
    printf("\nEncrypted text: ");
    for (i = 0; i < len; i += 2)
    {
        char a = plain[i];
        char b = (i + 1 < len) ? plain[i + 1] : 'X';
        if (a == b)
            b = 'X';
        findPosition(a, &r1, &c1);
        findPosition(b, &r2, &c2);
        if (r1 == r2)
        {
            printf("%c%c", matrix[r1][(c1 + 1) % 5],
                           matrix[r2][(c2 + 1) % 5]);
        }
        else if (c1 == c2)
        {
            printf("%c%c", matrix[(r1 + 1) % 5][c1],
                           matrix[(r2 + 1) % 5][c2]);
        }
        else
        {
            printf("%c%c", matrix[r1][c2],
                           matrix[r2][c1]);
        }
    }
    return 0;
}