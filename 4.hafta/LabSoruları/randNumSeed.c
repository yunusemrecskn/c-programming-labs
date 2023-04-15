#include <stdio.h>
#include <stdlib.h>


int main() {
   
   unsigned s;
   printf("Enter Seed:\n");
   scanf("%u", &s);
   srand(s);
   for ( int i = 1; i <= 20; i++ ) {
      printf("%d\t", 1 + ( rand() % 6 ) );
   }
      
   printf("\n");

   return 0;
}

