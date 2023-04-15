#include <stdio.h>

int main(){

    int sayi,toplam=0;
    int i=1;
    
    printf("Sayi Giriniz:");
    scanf("%d",&sayi);

    while(i<sayi) {
        if(sayi%i==0)
            toplam+=i;
            i++;
    }
    if(toplam==sayi)
        printf("Uygundur!");
    else
        printf("Uygun değil!!!");    
}        