#include <stdio.h> 
#include <stdlib.h>

int main() {
	system("chcp 1251");
	double a, b;
	printf("Введіть два дійсних числа через пробіл: ");
	scanf_s("%lf %lf", &a, &b);//запис введених чисел у змінні a і b в якості специфікації формату використовується %lf де lf позначає тип double 

	printf("\nВведено: a = %f, b = %f\nЦіла частина більшого з чисел: %s\n", a, b, ((int)(a > b ? a : b) & 1) == 0 ? "парна" : "не парна");

	return 0;
}
