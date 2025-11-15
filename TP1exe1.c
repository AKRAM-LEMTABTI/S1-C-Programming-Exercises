#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main (){
    float A, B, P, F, Dv, Df;
    printf("Veuillez entrer la valeur de A");
    scanf("%f", &A);
    printf("Veuillez entrer la valeur de B");
    scanf("%f", &B);
    P = A + B;
    printf("la somme de deux réels est : %f", P);
    F = A * B;
    printf("la multiplication de deux réels est : %f", F);
    Dv = A / B;
    printf("la division de deux réels est : %f", Dv);
    Df = A - B;
    printf("la diffèrence de deux réels est : %f", Df);



    return 0;
}