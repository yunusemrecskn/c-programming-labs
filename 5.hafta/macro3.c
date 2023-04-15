#include <stdio.h>
#include <stdlib.h>

#define topla(a,b) (a+b) 
#define cikar(a,b) (a-b)
#define MIN(a,b) (((a<b)) ? (a) : (b))
#define MAX(a,b) (((a>b)) ? (a) : (b))


int main (int argc, char *argv[]){

    int x = 5;
    int y = 4;
    int z = MIN(x,y);
    int t = MAX(x,y);


    printf("x ve y kucuk olani = %d\n", z);
    printf("x ve y buyuk olani = %d\n", t);

}