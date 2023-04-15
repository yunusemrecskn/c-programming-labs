#include <stdio.h>

int main(){

   int x=2, y=10;
   
   for(int j=x, i=1; j<=4*x || i<=2*y; j+=y/x, i*=2)
      printf("i:%d, j:%d\t", i, j);
   printf("\n");
   
   return 0;
}
