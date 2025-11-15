#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
    float x1 ,y1 ,x2 ,y2 ,d ;
    printf("veuillez entrer les coordonnes de point A:");
    scanf("%f",&x1);
    printf("veuillez entrer les coordonnes de point A:");
    scanf("%f",&y1);
    printf("veuillez entrer les coordonnes de point B:");
    scanf("%f",&x2);
    printf("veuillez entrer les coordonnes de point B:");
    scanf("%f",&y2);
    d=sqrt(pow(x2-x1,2)+pow(y2-y1,2));
    printf("la distance entre A et B est: %f",d);


    return 0;
}