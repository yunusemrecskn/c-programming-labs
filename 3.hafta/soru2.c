#include <stdio.h>

int main(){
int sayi, sayiKoruma=0,i;
int sonBas,sayiGecici,bSay=0;
int ustoplam=1,genelToplam=0;
printf("Sayi giriniz:");
scanf("%d",&sayi);
sayiKoruma=sayi;
sayiGecici=sayi;
//Basamak sayısı bulma
while(sayiGecici>0){
    sayiGecici=sayiGecici/10;
    bSay++;
}
printf("Basamak sayisi:%d\n",bSay);

while(sayi>0){

    sonBas=sayi%10;

    //üs Alma işlemi
    for ( i = 0; i < bSay; i++)
    {
        ustoplam=sonBas*ustoplam;
    }
    printf("ustop: %d\n",ustoplam);
    genelToplam+=ustoplam;
    ustoplam=1;
    
    sayi=sayi/10;
}
if(sayiKoruma==genelToplam)
    
    printf("Tamam");
else
    printf("Degil");
}