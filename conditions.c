#include <stdio.h>

int main(void)
{
	    int n;

	        printf("Entrez un nombre entier : ");
		    if (scanf("%d", &n) != 1)
			            return 1;

		        /* > */
		        if (n > 0)
				        printf("n est strictement positif\n");

			    /* < */
			    if (n < 0)
				            printf("n est strictement negatif\n");

			        /* == */
			        if (n == 0)
					        printf("n est nul\n");

				    /* != */
				    if (n != 1)
					            printf("n est different de 1\n");

				        /* <= */
				        if (n <= 1)
						        printf("n est plus petit ou egal a 1\n");

					    /* >= */
					    if (n >= 1)
						            printf("n est plus grand ou egal a 1\n");
					        return 0;
}
