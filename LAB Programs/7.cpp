#include <stdio.h>
#include <wchar.h>
#include <locale.h>
int main()
{
    setlocale(LC_ALL, "");
    wchar_t cipher[] =
        L"53‡‡†305))6*;4826)4‡.)4‡);806*;48†8¶"
        L"60))85;;]8*;:‡*8†83(88)5*†;46(;88*96"
        L"*?;8)*‡(;485);5*†2:*‡(;4956*2(5*—4)8¶8*"
        L";4069285);)6†8)4‡‡;1(‡9;48081;8:8‡"
        L"1;48†85;4)485†528806*81(‡9;48;(88;4"
        L"(‡?34;48)4‡;161;:188;‡?;";
    struct {
        wchar_t symbol;
        wchar_t letter;
    } key[] = {
        {L'5', L'a'}, {L'3', L'g'},
        {L'‡', L'o'}, {L'†', L'd'},
        {L'0', L'l'}, {L')', L's'},
        {L'6', L'i'}, {L'*', L'n'},
        {L';', L't'}, {L'4', L'h'},
        {L'8', L'e'}, {L'2', L'b'},
        {L'.', L'p'}, {L'¶', L'v'},
        {L']', L'w'}, {L':', L'y'},
        {L'(', L'r'}, {L'9', L'm'},
        {L'?', L'u'}, {L'—', L'c'},
        {L'1', L'f'}
    };
    int n = sizeof(key) / sizeof(key[0]);
    wprintf(L"Decrypted Message:\n\n");
    for (int i = 0; cipher[i] != L'\0'; i++)
    {
        int found = 0;
        for (int j = 0; j < n; j++)
        {
            if (cipher[i] == key[j].symbol)
            {
                wprintf(L"%lc", key[j].letter);
                found = 1;
                break;
            }
        }
        if (!found)
            wprintf(L"%lc", cipher[i]);
    }
    wprintf(L"\n");
    return 0;
}