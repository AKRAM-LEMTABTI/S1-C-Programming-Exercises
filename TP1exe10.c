#include <stdio.h>
#include <stdlib.h>
int main (){ 
    int age;
    printf("Veuillez taper votre age convenable :");
    scanf("%d", &age);
    if (age >= 18)
       printf("vous etes majeur : %d \n", age);
    else
       printf("vous etes mineur : %d", age);

    return 0;
}