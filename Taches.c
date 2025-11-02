/*But: Programme qui execute une tâche selon le choix de l'utilisateur*/
/*Auteur : Simeone Stellato*/
/*Date: 28 fevrier 2023*/

/*Librairies utiliser*/
#include <math.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
/*Menu de choix de programme*/
int choixProgramme (void) {
int A;
int B;
int C;
}

/*Premier programme*/
void OrdreCroissant (int n, int *ptr) {
int nombre1;
int nombre2;
int nombre3;

         for (nombre1 = 0; nombre1 < 3; nombre1++)
		{
			for (nombre2 = nombre2 + 1; nombre2 < 3; nombre2++)
			{
				if (*(ptr + nombre2)< *(ptr + nombre1))
				{
				 nombre3 = *(ptr + nombre1);
				 *(ptr + nombre1) = *(ptr + nombre2);          
				 *(ptr + nombre2) = nombre3; 	
				}
			}
		}
		printf ("\nVoici les nombres en ordre croissant:\n");
		for (nombre1 = 0; nombre1 < 3; nombre1++)
		 printf (" %d\n", *(ptr + nombre1));
}
/*Deuxieme programme*/
int NumberSearch (void) {
#define NUMBER_SIZE 15
int j;
int cherche;
int suite[15];
int grandeur;
int trouver;
}

/*Execution des programmes*/
int main (void) 
{ 
/*Choix du programme*/
char choix;

/*Variables 1ier programme*/ 
int nombre1;
int nombre2;
int nombre3;


  
/*Variables deuxiemes programme*/
int j;
int chercher;
int suite[15];
int grandeur;
int trouver;
int compte = 0;


/*Variables troisiemes programme*/
const int longueur;
const char symbole = '*';
int k;


/*Premier programme*/ 

do {

printf ("\nQuel programme voulez-vous executer? : \n");
scanf (" %c", &choix);

choix = toupper(choix);

switch (choix)
{ 
	case'A':	
        
		printf ("\nEntrez trois nombres: \n");
		scanf (" %d %d %d", &nombre1, &nombre2, &nombre3);
		
		int array [] = {nombre1, nombre2, nombre3};
		OrdreCroissant (3, array);
		break;
		 
/*Deuxieme programme*/
	case 'B':

		printf ("\nEntrez le nombre a chercher: \n");
		scanf (" %d", &chercher); 
		 
		printf ("\nEntrez les numeros de la suite: \n");
		scanf (" %d", &grandeur);
		
		
		 
		 for (j = 0; j < grandeur; j++)
		 {
		 	printf ("\nEntrez le nombre: \n");
		 	scanf (" %d", &trouver);
		 	
		 	if (trouver == chercher)
		 	{
		 		compte++;
		 		
			 }
		 }
		 
		 printf ("\nLe nombre se retrouve %d fois dans la suite\n", compte);
		 break;
 /*Troisième programme*/
 	case 'C':
 
		 printf ("\nEntrez la longueur de la ligne:\n", longueur);
		 scanf (" %d", &longueur);
		 
		 longueur == symbole;
		 
		 for (k = 1; k <= longueur; k++)
		 {
		 	printf (" %c", symbole);
		  }
		break;
	case 'X':
		break;		   
  }
} while (toupper(choix)!= 'X');

return 0;
}
/*Resultat*/
/*Quel programme voulez-vous executer? :
A

Entrez trois nombres:
5 4 2

Voici les nombres en ordre croissant:
 5
 4
 2

Quel programme voulez-vous executer? :
B

Entrez le nombre a chercher:
3

Entrez les numeros de la suite:
5

Entrez le nombre:
3

Entrez le nombre:
7

Entrez le nombre:
3

Entrez le nombre:
5

Entrez le nombre:
3

Le nombre se retrouve 3 fois dans la suite

Quel programme voulez-vous executer? :
C

Entrez la longueur de la ligne:
5
 * * * * * 
 */


