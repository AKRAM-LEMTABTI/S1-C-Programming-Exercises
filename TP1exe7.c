#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
    float x;
    printf("Veuillez entrer un nombre réel");
    scanf("%f", &x);
    if (x>0)
    printf("la valeur absolue du réel x est : %f", x);
    else
    printf("la valeur absolue du réel x est : %f", -x);

    return 0;
}