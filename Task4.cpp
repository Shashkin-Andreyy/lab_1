#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>

void name()
{
	puts("*******************************************");
	puts("* тема: Разработка консольного приложения *");
	puts("*    Выполнил Шашкин А.А.		            *");
	puts("*******************************************");
}

void date()
{
	puts("  __   __          __   __    ");
	puts("  __|  __|  | |   |  |    |   ");
	puts(" |__  |__ . | | . |__|    |   ");
}

void main()
{
	setlocale(LC_ALL, "RUS ");
	name();
	date();
}