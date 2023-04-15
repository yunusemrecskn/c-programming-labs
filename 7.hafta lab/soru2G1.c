#include <stdio.h>
#define N 8

void degis1(int,int);
void degis2(int *,int *);

int main(){
    int i;
     int dizi[]={5,8,9,2,3,48,24,30};
     printf("Önce\n");
     for ( i = 0; i < N; i++)
     {
        printf("%d ",dizi[i]);
     }
     degis1(dizi[3],dizi[5]);
     degis2(&dizi[3],&dizi[5]);

     printf("\nSonra\n");   
    for ( i = 0; i < N; i++)
     {
        printf("%d ",dizi[i]);
     }
}
void degis1(int a,int b){

    int temp;
    temp=a;
    a=b;
    b=temp;
}
void degis2(int *a,int *b){

    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}