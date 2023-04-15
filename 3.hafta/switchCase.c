#include <stdio.h>

int main(){

   char ch;
	
	printf("Enter alphabets a, b or c:\n");
	scanf("%c",&ch);
	
	switch(ch) {
      
      case 'a':
		case 'A':
         printf("The letter is 'a'\n");
			//break;
			
		case 'b':
		case 'B':
			printf("The letter is 'b'\n");
			//break;
			
		case 'c':
		case 'C':
			printf("The letter is 'c'\n");
			//break;
			
		default:
		printf("No match\n");
	}   
   return 0;
}
