#include <stdio.h>
#include <stdbool.h>

int main(){

    int sayi1=8,sayi2=3;

    bool a=true;

    switch (sayi1>sayi2 && sayi1+sayi2>0)
    {
    case 1:
        printf("Kullanılabilir");
        break;
    case 0:
        printf("Kullanılamaz");
        break;
    default:
        printf("Bunların dışında");
        break;
    }
}