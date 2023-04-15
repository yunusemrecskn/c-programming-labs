#include <stdio.h>

int main(){

   int x=2, y=10;
   
   for(int j=x; j<=4*x*y; j+=y/x)
      printf("%d\t", j);
   printf("\n");
   
   return 0;
}
