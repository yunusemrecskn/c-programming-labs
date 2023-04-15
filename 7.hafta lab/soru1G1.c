#include <stdio.h>

void diziYazdir(int dizi[],int boyut);
int main(){

    /*int a=5;
    char b;
    int *p;
    p=&a;
    char *pc;
    pc=&b;
    printf("a nın degeri: %d\n",a);
    printf("a nın adresi: %p\n",&a);
    printf("p nin gösterdiği adres: %p\n",p);
    printf("p nin kendi adresi: %p\n",&p);
    printf("p nin gösterdiği değer: %d\n",*p);
    p++;
    printf("p nin kendi adresi: %p\n",&p);
    printf("p nin gösterdiği değer: %d\n",*p);
    printf("p nin gösterdiği adres: %p\n",p);

    printf("pc nin gösterdiği adres: %p\n",pc);
    pc++;
    printf("pc nin gösterdiği adres: %p\n",pc);
*/

    int dizi[]={5,8,9,2,3};
    diziYazdir(dizi,5);
}

void diziYazdir(int dizi[],int boyut){

int *p;
int i;
p=dizi;
//p=&dizi[0];
for ( i = 0; i < boyut; i++)
{
    printf("%d index: %d\n",i,*(p++));
    //printf("%d index: %d\n",i,*(dizi+i));
    //p++;
}


}
