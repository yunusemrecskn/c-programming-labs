#include <stdio.h>

int main(){

   int x, y, number=0;
   printf("Please enter 2 numbers:\n");
   scanf("%d%d", &x, &y);

   if (x>y && ++number>0)
      printf("Inside IF Number: %d\n", number);
   else if(x<y || ++number>0)
      printf("inside ELSE IF Number: %d\n", number);

   
   return 0;
}