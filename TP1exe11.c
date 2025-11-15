#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main (){
    int Qnt;
    float P, PU, PT, R;
    printf("Veuillez entrer prix unitaire :");
    scanf("%f", &PU);
    printf("tapez la quantite achetée :");
    scanf("%d", &Qnt);
    P = PU * Qnt;
    printf("le prix de marchandise est : %f \n", P);
    if (P>=5000)
         R=P * 0.1;
    else
         R = 0; 
         PT = P - R;
    printf("le prix totale de marshandise avec remise est : %.2f", PT);

    return 0;
}