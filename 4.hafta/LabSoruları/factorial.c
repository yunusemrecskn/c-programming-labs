#include <stdio.h>

int factorial (int); 

 
int main(){
   int x;
   
   printf("Lutfen bir sayi giriniz:\n");
   scanf("%d", &x);
  
   printf("%d sayisinin factoriali: %d\n", x, factorial(x));
   return 0;
}

int factorial (int n) {

   int i, j = 1;

   for (i =1; i<= n; i++)
      j *= i; 
   return j; 
}

 
