#include <stdio.h>
int main(void)
{
	float celsius;
	float fahrenheit;
	printf("Entrer une température en °C : ");
	scanf("%f", &celsius);

	fahrenheit = (celsius * 9.0 / 5.0) + 32;

	printf("Cela représente %.2f en °F\n", fahrenheit);
	
	return(0);
}
