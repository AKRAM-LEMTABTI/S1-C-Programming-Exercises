#include <stdio.h>
#include <stdlib.h>
int main (){
    int  NPT;
    float la_facture;
    printf("Veuillez entrer le nombre de copies effectuées");
    scanf("%d", &NPT);
    
    if (NPT<=10)
       la_facture = 10 * 0.50;
    
    else if (NPT<=30)  
        la_facture = 10 * 0.50 + (NPT - 10)*0.30;
   
     else
        la_facture = 10 * 0.50 + 20 * 0.30 +(NPT - 30)*0.25;

    printf("le prix total des copies est : %.2f", la_facture);   
        
       
        
     return 0;
}