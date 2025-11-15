#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main (){
    char CHT;
    printf("tapez sur une touche de votre clavier");
    scanf("%c", &CHT);

    if((CHT>='a' && CHT<='z') || (CHT>= 'A' && CHT<= 'Z'))
        printf("entrer votre lettre");
    else
        printf("Erreur");    

    return 0;
}