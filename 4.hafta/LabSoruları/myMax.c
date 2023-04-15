#include <stdio.h>
#include "myLib.h"

//float maxFuncs(float, float, float);
//float minFuncs(float, float);

   
int main(){

   float num1, num2, num3;
   
   printf("Lutfen 3 adet reel sayi giriniz:\n");
   scanf("%f%f%f", &num1, &num2, &num3);
    
   printf("Maximum number: %lf\n", (double)maxFuncs(num1, num2, num3));

   return 0;
}


