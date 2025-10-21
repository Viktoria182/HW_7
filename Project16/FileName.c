#include<stdio.h>
#include<conio.h>
#include<locale.h>
void main()
{
	setlocale(LC_ALL, "RUS");
	printf("Нажмите любую цифровую клавишу (0-9): \n");
	char a;
	a = _getch();
	switch (a) {
	case '0':
		printf("Вы нажали цифру 0.");
		break;
	case '1':
		printf("Вы нажали цифру 1.");
		break;
	case '2':
		printf("Вы нажали цифру 2.");
		break;
	case '3':
		printf("Вы нажали цифру 3.");
		break;
	case '4':
		printf("Вы нажали цифру 4.");
		break;
	case '5':
		printf("Вы нажали цифру 5.");
		break;
	case '6':
		printf("Вы нажали цифру 6.");
		break;
	case '7':
		printf("Вы нажали цифру 7.");
		break;
	case '8':
		printf("Вы нажали цифру 8.");
		break;
	case '9':
		printf("Вы нажали цифру 9.");
		break;
	default:
		printf("Это не цифровая клавиша!");

	}
	return 0;
}