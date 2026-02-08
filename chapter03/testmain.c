#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main(void)
{
	/*printf("%10d\n", 123);
	printf("%-10d\n", 123);

	printf("%f\n", 1.23456789);
	printf("%10.3f\n", 1.23456789);
	printf("%-10.3f\n", 1.23456789);
	printf("%.3f\n", 1.23456789);*/

	/*int x = 20;
	int y = 10;
	printf("두수의 합: %d\n", x + y);
	printf("두수의 차: %d\n", x - y);
	printf("두수의 곱: %d\n", x * y);
	printf("두수의 몫: %d\n", x /y);*/

	//int number;
	//printf("number값을 입력하세요: ");
	///*scanf("%d", &number);*/
	//scanf_s("%d", &number, sizeof(number));
	//printf("number= %d", number);

	/*int number1;
	int number2;
	printf("첫번째 숫자를 입력하시오: ");
	scanf("%d", &number1);
	printf("두번째 숫자를 입력하시오: ");
	scanf("%d", &number2);
	printf("두수의 합: %d", number1 + number2);*/

	/*float r;
	float s;
	float p=3.14f;

	printf("반지름을 입력하시오: ");
	scanf("%f", &r);
	s = r * r * p;
	printf("원의 면적: %f",  s);*/

	/*double rate;
	double money;
	double dollar;
	printf("환율을 입력하시오: ");
	scanf("%lf", &rate);
	printf("원화 금액을 입력하시오: ");
	scanf("%lf", &money);
	dollar = money / rate;
	printf("원화 %lf원은 %lf달러입니다.", money, dollar);*/

	/*double x;
	double y;
	double z;
	double sum;
	double p;
	printf("3개의 실수를 입력하시오: ");
	
	scanf("%lf %lf %lf", &x, &y, &z);
	sum = x + y + z;
	p = sum / 3;
	printf("합계= %lf\n", sum);
	printf("평균= %lf", p);*/

	double w;
	double h;
	double area;
	double perimeter;
	printf("가로 길이를 입력하시오: ");
	scanf("%lf", &w);
	printf("높이를 입력하시오: ");
	scanf("%lf", &h);

	area = w * h;
	perimeter = 2 * (w + h);
	printf("사각형의 넓이: %lf\n",area);
	printf("사각형의 둘레: %lf", perimeter);

	return 0;
}
