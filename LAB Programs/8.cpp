#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char plain[100], cipher[100];
    char key[] = "CIPHER";
    char alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char substitute[27];
    int i, j, k = 0, found;
    for(i = 0; key[i] != '\0'; i++)
    {
        found = 0;
        for(j = 0; j < k; j++)
        {
            if(substitute[j] == key[i])
            {
                found = 1;
                break;
            }
        }
        if(!found)
            substitute[k++] = key[i];
    }
    for(i = 0; alphabet[i] != '\0'; i++)
    {
        found = 0;
        for(j = 0; j < k; j++)
        {
            if(substitute[j] == alphabet[i])
            {
                found = 1;
                break;
            }
        }
        if(!found)
            substitute[k++] = alphabet[i];
    }
    substitute[k] = '\0';
    printf("Plain Alphabet : %s\n", alphabet);
    printf("Cipher Alphabet: %s\n", substitute);
    printf("\nEnter plaintext: ");
    fgets(plain, sizeof(plain), stdin);
    printf("Encrypted text: ");
    for(i = 0; plain[i] != '\0'; i++)
    {
        if(isalpha((unsigned char)plain[i]))
        {
            char ch = toupper((unsigned char)plain[i]);
            for(j = 0; j < 26; j++)
            {
                if(alphabet[j] == ch)
                {
                    printf("%c", substitute[j]);
                    break;
                }
            }
        }
        else
            printf("%c", plain[i]);
    }
    printf("\nEnter ciphertext: ");
    fgets(cipher, sizeof(cipher), stdin);
    printf("Decrypted text: ");
    for(i = 0; cipher[i] != '\0'; i++)
    {
        if(isalpha((unsigned char)cipher[i]))
        {
            char ch = toupper((unsigned char)cipher[i]);
            for(j = 0; j < 26; j++)
            {
                if(substitute[j] == ch)
                {
                    printf("%c", alphabet[j]);
                    break;
                }
            }
        }
        else
            printf("%c", cipher[i]);
    }
    return 0;
}