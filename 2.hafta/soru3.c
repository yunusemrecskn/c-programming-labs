#include <stdio.h>

int main(){

   int num1, num2, mxNumber;
   
   num1 = 10;
   num2 = 20;
   
   if(num1 >= num2) {
      mxNumber = num1; // if condition true
   }
   else {
      mxNumber = num2; // if condition false
   }
    
   printf("Maximum Number from %d and %d is %d\n", num1, num2, mxNumber);//output

   return 0;
}
