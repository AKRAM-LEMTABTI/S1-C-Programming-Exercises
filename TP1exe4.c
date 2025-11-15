#include <stdio.h>
#include <stdlib.h>
int main(){
    float N1, N2, N3, N4, C1, C2, C3, C4,CF, la_moyenne_obtenue;
    print("Veuillez entrer la 1er note");
    scanf("%f",&N1);
    print("Veuillez entrer la 2ème note");
    scanf("%f",&N2);
    print("Veuillez entrer la 3ème note");
    scanf("%f",&N3);
    print("Veuillez entrer la 4ème note");
    scanf("%f",&N4);
    C1 = N1;
    C2 = N2*1.5;
    C3 = N3*2;
    C4 = N4;
    CF = C1+C2+C3+C4; 
    la_moyenne_obtenue = CF/4;
    printf("la moyenne obtenue est : %f", la_moyenne_obtenue );


    return 0;
}