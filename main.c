#include <stdio.h>
int main() {
     char MuniName[50]; 
     char MayorName[30];
     float populationNum; 
     
     printf("Municipal Financial Management System\n");
     
     printf("Welcome to Windhoek Municipality\n\n");
     
     printf("Enter the Municipality Name: ");
     scanf("%s", &MuniName);
     
	 printf("Enter the Major Name: ");
     scanf("%s", &MayorName);
     
	 printf("Enter Population Number: ");
     scanf("%f", &populationNum);
     
     printf("\n\nMunicipality Name: %s\n", MuniName);
     printf("Major Name: %s\n", MayorName);
     printf("Population Number: %f\n\n", populationNum);
     
     
     
     
     
     

    return 0;
}