#include <stdio.h>

int main(){

   float num1, num2, num3, mxNumber;
   
   printf("Lutfen 3 adet reel sayi giriniz:\n");
   scanf("%f%f%f", &num1, &num2, &num3);
   mxNumber = num1;

   if(num2 > mxNumber) {
      mxNumber = num2;
   }
   if(num3 > mxNumber) {
      mxNumber = num3; 
   }
    
   printf("Maximum number: %f\n", mxNumber);

   return 0;
}
