#include <stdio.h>
#include <stdlib.h>
int main (){
    int n;
    printf(" tapez un nombre entier");
    scanf("%d", &n);
    if (n<0)
        printf("la valeur est : -1");
    else if (n>0)
        printf("la valeur est : 1");
    else 
        printf("la valeur est nul : 0");
        

    return 0;
}