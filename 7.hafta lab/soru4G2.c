#include <stdio.h>
#define N 7
int * enKucuk(int dizi[], int boyut);

int main() {
int dizi[N]={5,7,9,12,14,24,16};
int *p_en;
p_en=enKucuk(dizi,N);
printf("En kucuk eleman : %d ",*p_en);

}
int * enKucuk(int dizi[], int boyut){
    int *p;
    int enk=dizi[0];
    int i;
    p=&dizi[0];
    for ( i = 1; i < boyut; i++)
    {
        if(enk>dizi[i]){

            enk=dizi[i];
            p=&dizi[i];
        }
    }
    return p;
}