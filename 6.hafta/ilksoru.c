#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void uret(int dizi[]){

    int i,sayi;
    srand(time(NULL));
    for (i = 0; i < 1000; i++)
    {
        sayi = (rand()%9) +1;
        dizi[sayi]++;
    }
    
}

int main(){
    
    int dizi[]={0};
    int i;
    uret(dizi);
    for (i = 0; i < 9; i++)
    {
        printf("%d sayisi %d adet\n", i, dizi[i]);
    }
    
}