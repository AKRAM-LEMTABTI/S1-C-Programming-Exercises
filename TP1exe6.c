#include <stdio.h>
#include <stdlib.h>
int main (){
    int X, Y, Z;
    printf("Veuillez entrer une valeur pour X");
    scanf("%d",&X);
    printf("Veuillez entrer une valeur pour Y");
    scanf("%d",&Y);
    Z = X;
    X = Y;
    Y = Z;
    printf("la valeur de X obtenue est : %d \n",X);
    printf("la valeur de Y obtenue est : %d", Z);


    return 0;
}
