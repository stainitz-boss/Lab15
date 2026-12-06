#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <wchar.h>
#include <wctype.h>

int main() {
    setlocale(LC_ALL, "RUS");

    wchar_t text[1000];
    wchar_t letter;
    int c = 0;

    printf("Введите предложение: ");
    fgetws(text, 1000, stdin);

    printf("Введите букву: ");
    wscanf(L" %lc", &letter);

    for (int i = 0; text[i] != L'\0'; i++) {
        if (i == 0 || text[i - 1] == L' ') {
            if (towlower(text[i]) == towlower(letter)) {
                c++;
            }
        }
    }

    wprintf(L"Количество слов: %d\n", c);

    return 0;
}
