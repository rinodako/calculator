#include <stdio.h>
float sum (float num1, float num2) {
	return num1+num2;
}
float subtract (float num1, float num2) {
	return num1-num2;
}
float multiply (float num1, float num2) {
	return num1*num2;
}
float divide (float num1, float num2) {
	return num1/num2;
}

int main()
{
	char sign;
	float num1, num2;
	scanf("%f %c %f", &num1, &sign, &num2);

	float result;

	switch (sign) {
	case '+':
		result = sum (num1, num2);
		printf("%.2f\n", result);
		break;
	case '-':
		result = subtract (num1, num2);
		printf("%.2f\n", result);
		break;
	case '*':
		result = multiply (num1, num2);
		printf("%.2f\n", result);
		break;
	case '/':
		if (num2 == 0) {
			printf ("infinity");
		} else {
		    result = divide (num1, num2);
		    printf("%.2f\n", result);
		}
		break;
	default:
		printf("error\n");
	}

	return 0;
}