#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main (){
    float St, Sb, P;
    printf("Veuillez taper votre Salaire brut :");
    scanf("%f", &Sb);
    if (Sb<= 1000){  
        St = Sb + 200;
        printf("Votre salaire totale est : %f", St);
    }     
    else
        St = Sb + 500;
        printf("Votre salaire totale est : %f", St);
        

    return 0;
}