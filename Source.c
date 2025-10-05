#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "RUS");
	int total_sec;
	int hours, minutes, sec;
	printf("Введите временной интервал в секундах: ");
	scanf("%d", &total_sec);
	hours = total_sec / 3600;
	minutes = (total_sec % 3600) / 60;
	printf("%d часов, %d минут", hours, minutes);

}