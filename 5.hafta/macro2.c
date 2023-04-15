#include <stdio.h>

#define BOYUT 15

int topla (int a, int b){

    return a + b;
}




int main(int argc, char *argv[]){

    int x = 5;
    int y = 4;
    int z = topla(x, y);

    printf("x ve y toplami = %d\n", z);

    return 0;
}