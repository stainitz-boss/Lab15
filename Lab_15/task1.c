#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <windows.h>

int main() {
	setlocale(LC_ALL, "RUS");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	char name[100];
	char greeting[100];
	int i,l;

	puts("Пожалуйста, введите ваше имя: ");
	scanf("%49s", name);

	for (i = 0; i < strlen(name); i++) name[i] = toupper(name[i]);

	strcpy(greeting, "Привет, ");
	strcat(greeting, name);
	

	l = strlen(greeting);
	for (i = l; i < 40; i++) greeting[i] = '!';
	greeting[40] = '\0';

	puts(greeting);

	return 0;
}