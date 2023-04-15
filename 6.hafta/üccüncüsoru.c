#include <stdio.h>
#define N 8

void dondur(int dizi[], int n){

    int i, gecici;

    gecici = dizi[0];
    for (i = 0; i < N-1; i++)
    {
        dizi[i] = dizi[i+1];
    }
     dizi[i] = gecici;
}

int main(){

    int dizi[] = {1,2,3,4,5,6,7,8};

    int i;

    for (i = 0; i < N; i++)
    {
        printf("%d", dizi[i]);
    }

    printf("\nDondurulmus Hali:\n ");
    dondur(dizi,1);
    
    for (i = 0; i < N; i++)
    {
        printf("%d", dizi[i]);
    }

    
}