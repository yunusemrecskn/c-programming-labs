#include <stdio.h>

int main(){

   int num1, num2,mxNumber;
   
   num1 = 100;
   num2 = 20;
    
   // result = condition ? exp1 : exp2;
   // isn't the if-else block ? just in one line.
   mxNumber = num1 >= num2 ? num1 : num2; 
   
   printf("Maximum Number from %d and %d is %d\n", num1, num2, mxNumber); //output
   
   return 0;
}
