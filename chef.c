#include <stdio.h>
int main(){
	float celsius, fahrenheit;
	printf(" Enter temperature in celsius: ");
	scanf("%f", &celsius);
	fahrenheit = (celsius * 9 / 5.0) + 32;
	printf("temperature in fahrenheit  = %.2f\n", fahrenheit);
	return 0;
}
