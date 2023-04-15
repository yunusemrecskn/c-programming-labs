#include<stdio.h>

int sirali(int dizi[],int elemanSay){

    int i;
    int artan = 1, azalan =2;
    for (i = 0; i < elemanSay; i++)
    {
        if(dizi[i]<dizi[i-1])
            artan=-5;
             if(dizi[i]<dizi[i-1])
            azalan=-5;
    }
    if(artan==-5 && azalan==-5)
        return 0;
    else if(artan==-5)
        return azalan;
    else
        return artan;
    
}

int main(){
    int dizi[]={5,8,2,12,13};
    printf("Sıra Durumu: %d", sirali(dizi,5));
}