#include <stdio.h>
int main(void)
{
int entier = 10; // Variable avec un nombre entier
float décimal = 3.145484; // Variable avec un nombre décimal 
char caractère = 'X'; // Variable avec un caractère

printf("Nombre entier: %d\n", entier); // Permet d'afficher un nombre entier
printf("Nombre décimal: %f\n", décimal); // Permet d'afficher un nombre décimal
printf("Nombre décimal: %.2f\n", décimal); // Permet d'afficher un nombre décimal avec un nombre défini après la virgule dans ce cas 2 chiffres
printf("Caractère:  %c\n", caractère); // Permet d'afficher un caractère
printf("Nombre entier: %d, Nombre décimal: %f, Caractère: %c\n",entier, décimal, caractère); //Possibilité de tout écrire en une seule ligne
	return(0);
}
