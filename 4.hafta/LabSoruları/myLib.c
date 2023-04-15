#include "myLib.h"

float maxFuncs(float num1, float num2, float num3){

   float mxNumber;

   mxNumber = minFuncs(num1, num2);

   if(num2 > mxNumber) {
      mxNumber = num2;
   }
   if(num3 > mxNumber) {
      mxNumber = num3; 
   }

   return mxNumber;
}

float minFuncs(float x, float y){

   return (x>y) ? y : x;
}


