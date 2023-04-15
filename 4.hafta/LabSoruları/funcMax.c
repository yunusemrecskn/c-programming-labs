#include <stdio.h>

float myMax(float x, float y, float z){

   float maxNum;

   maxNum = mySum(x, y);
   maxNum = x;
   if(y > maxNum) {
      maxNum = y;
   }
   if(z > maxNum) {
      maxNum = z; 
   }
   return maxNum;
}

float mySum(int x, int y){

   return x+y;
}

int mySum(int x, int y){

   return (int)(x+y);
}



int main(){

   float num1, num2, num3, maxNumber;
   
   num1 = 10;
   num2 = 20;
   num3 = 25;

   printf("Lutfen 3 adet reel sayi giriniz:\n");
   scanf("%f%f%f", &num1, &num2, &num3);
   maxNumber = myMax(num1, num2, num3);

   printf("Maximum number: %f\n", maxNumber);
   printf("Maximum number: %d\n", mySum(2.,3.));

   return 0;
}
