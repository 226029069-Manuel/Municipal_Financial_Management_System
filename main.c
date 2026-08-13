#include <stdio.h>
int main() {
     char MuniName[50]; 
     char MayorName[50];
     float population; 
     
     printf("Municipal Financial Management System ------------- Welcome to Windhoek Municipality\n\n"); 
     
     printf("Welcome to Windhoek Municipality\n\n");
     
     printf("Enter the Municipality Name: ");
     scanf("%49s", &MuniName);
     
	 printf("Enter the Major Name: ");
     scanf("%49s", &MayorName);
     
	 printf("Enter Population Number: ");
     scanf("%f", &population);
     
     printf("\n\nMunicipality Name: %s\n", MuniName);
     printf("Major Name: %s\n", MayorName);
     printf("Population Number: %f\n\n", population);
     
     
     
     
     
     

    return 0;
}