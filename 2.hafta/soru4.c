#include <stdio.h>

int main(){
   
   //Primitive data types: char, int, float
   int size_of_char = sizeof(char);//1 Byte: [-128, +127]
   int size_of_int = sizeof(int);//2 or 4 Byte
   int size_of_float = sizeof(float); // 4 Byte

   //Enhanced data type: unsigned, short, long
   int size_of_signed_char = sizeof(signed char); // [-128, +127]
   int size_of_unsigned_char = sizeof(unsigned char); // [0, 255]
   
   int size_of_short = sizeof(short); // If 2 Byte: [-32768, +32767]
   int size_of_short_int = sizeof(short int);
   int size_of_signed_int = sizeof(signed int);
   int size_of_unsigned_int = sizeof(unsigned int); // [0, 65535]

   int size_of_long = sizeof(long);
   int size_of_long_int = sizeof(long int);
   
   int size_of_double = sizeof(double);
   int size_of_long_double = sizeof(long double);
   
   printf("The size of char data type : %d bytes\n",size_of_char);
   printf("The size of int data type : %d bytes\n",size_of_int);
   printf("The size of float data type : %d bytes\n",size_of_float);
   
   printf("The size of signed char data type : %d bytes\n",size_of_signed_char);
   printf("The size of unsigned char data type : %d bytes\n",size_of_unsigned_char);
   printf("The size of short data type : %d bytes\n",size_of_short);
   printf("The size of short int data type : %d bytes\n",size_of_short_int);
   printf("The size of signed int data type : %d bytes\n",size_of_signed_int);
   printf("The size of unsigned int data type : %d bytes\n",size_of_unsigned_int);
   
   printf("The size of long data type : %d bytes\n",size_of_long);
   printf("The size of long int data type : %d bytes\n",size_of_long_int);
   
   printf("The size of double data type : %d bytes\n",size_of_double);
   printf("The size of long double data type : %d bytes\n",size_of_long_double);
   
   return 0;
}