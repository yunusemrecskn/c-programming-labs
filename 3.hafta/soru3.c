#include <stdio.h>
#include <math.h>

int main(){
int x,n,i;
int sonBas,sayiGecici,us=0;
int ustoplam=1,toplam=0,ushesap;
int isaret=-1;
printf("Sayi giriniz:");
scanf("%d",&x);
printf("N Giriniz:");
scanf("%d",&n);
sayiGecici=x;
toplam=x;
for(i=1;i<n;i++){
    us=2*i+1; //us derecesi
    ushesap=pow(x,us); //sayinin ussu hesaplandı
    ustoplam=ushesap*isaret; //sayinin isareti
    isaret*=(-1); //sıradaki isaret
    toplam=toplam+ustoplam;// serinin toplamı
}
printf("Toplam:%d",toplam);
}