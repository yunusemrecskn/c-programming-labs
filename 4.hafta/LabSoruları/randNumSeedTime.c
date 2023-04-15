#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
   
   srand(time(NULL));
   printf("Time:%ld\n", time(NULL));

   for ( int i = 1; i <= 20; i++ ) {
      printf("%d\t", 1 + ( rand() % 6 ) );
   }
      
   printf("\n");

   return 0;
}

