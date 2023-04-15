#include "myFuncs.h"

int factorial (int n) {

   int i, j = 1;

   for (i =1; i<= n; i++)
      j *= i; 
   return j; 
}
 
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

float mySum(float x, float y){

   return x+y;
}




