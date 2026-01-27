#include <stdio.h>
int main(void)
{
	int a = 15, b = 10; 
	
	int somme = a + b;
	int difference = a - b;
	int produit = a * b;
	float quotien = a / b;
	int modulo = a % b;

	printf("%d\n", somme);
	printf("%d\n", difference);
	printf("%d\n", produit);
	printf("%.2f\n", quotien);
	printf("%d\n", modulo);

	return(0);
}
