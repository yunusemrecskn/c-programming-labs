#include <stdio.h>
#include <math.h>

#define N 4

int kesinKosegenMi(int C[N][N]){

    int i,j,toplam=0;
    int sonuc = 1;
    for (i = 0; i < N; i++)
    {
        toplam=0;
        for (j = 0; j < N; j++)
        {
            if(i!=j){
                toplam += abs(C[i][j]);
            }
        }

        if(abs(C[i][j])<toplam)
            sonuc = 0;
            break;
    }
    
}