#include <stdio.h>
void diziYazdir(char *dizi);
int strUzun (char * str);
int strUzun2 (char * str);

int main(){
char s[]="Adana";
char s1[]={'A','n','k','a','r','a','\0'};
char *s3="Bolu";
diziYazdir(s);
diziYazdir(s1);
diziYazdir(s3);

printf("%d\n",strUzun(s));
printf("%d\n",strUzun2(s));
}
void diziYazdir(char *dizi){

   while(*dizi!='\0'){
        printf("%c",*dizi);
        ++dizi;
   } 
   printf("\n");
}
int strUzun(char *str){
    int len=0;
   while(*str!='\0'){
        ++str;
        ++len;
   } 
   return len;
}
int strUzun2(char *str){
    char *p=str;
   while(*str!='\0'){
        str++;
   } 
   return str-p;
}