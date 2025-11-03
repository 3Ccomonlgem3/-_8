#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
int main(void)
{
	system("chcp 1251 >nul");
	long double a;
	double b;
	float c;
	unsigned long long d;
	long el;
	int f;
	double g;
	short h;
	signed char pr;
	int sp;
	int t;
	printf("введите переменные:\n ");
	printf("long double:\n");  //ввод значений
	scanf("%lf", &a);//123

	printf("double:\n");
	scanf("%lf", &b);//987

	printf("float:\n");
	scanf("%f", &c);//45

	printf("unsigned long long:\n");
	scanf("%llu", &d);//1000000000

	printf("long:\n");
	scanf("%ld", &el);//-123456

	printf("int:\n");
	scanf("%d", &f);//42

	printf("double:\n");
	scanf("%lf", &g);//3.14

	printf("short:\n");
	scanf("%hhd", &h);//-123

	printf("signed char:\n");
	scanf("%hd", &pr);//-50

	printf("int:\n");
	scanf("%d", &sp);//8
	
	printf("int:\n");
	scanf("%d", &t);//100
	printf("ввывод\n"); //вывод значений
	printf("a 10c.c. фиксированный ширина 8 = %8.0lf\n", a);
	printf("b 10c.c. экспоненциальный ширина 7 точность 2 = %7.2e\n", b);
	printf("b 10c.c. фиксированный ширина 7 точнсть 2 = %7.2lf\n", b);
	printf("b 10c.c. автоматический ширина 7 точность 2 = %7.2g\n", b);
	printf("c 10c.c. фиксированный точность 1 = %0.1lf\n", c);
	printf("g 10c.c. фиксированный = %lf\n", g);
	printf("d 16c.c. фиксированный ширина 8 = %8llx\n", d);
	printf("d 8c.c. точность 6 = %6llo\n", d);
	printf("d 10c.c. = %llu\n", d);
	printf("el 10c.c.ширина 12 точность 6 = %12.6d\n", el);
	printf("f 10c.c. = %d\n", f);
	printf("h 10c.c. ширина 7 = %7.0hd\n", h);
	printf("pr 10c.c. = %hhd\n", pr);
	system("pause");
	return 0;
}