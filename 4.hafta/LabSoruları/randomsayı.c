#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int random;

    srand(time(NULL));
    random = 20 + rand() % 80;
    printf("%d", random);
    
    return 0;
}