#include <stdio.h>
int main(void)
{
	int année;
	printf("Entréez une année: ");
	scanf("%d", &année);

	
	if ((année % 4 == 0 && année % 100 != 0 ) || (année % 400 == 0 ))
	{
		printf("L'année %d est bissextile\n", année);
	}
	else
	{	
		printf("L'année %d n'est pas bisextille\n", année);
	}

	return 0;


}	

	
	
