#include <stdio.h>

int main(){

    int sayi,temp;
    int ters=0;
    
    printf("Sayi Giriniz:");
    scanf("%d",&sayi);

    temp=sayi;

    while(temp>0){
        ters= (ters*10)+(temp%10);  
        temp/=10;
    } 
    if(ters==sayi)
        printf("Palindrom sayidir!");
    else    
        printf("Palindrom sayi degil!!!");
}