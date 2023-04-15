#include <stdio.h>

int main(){

int number;
	
	printf("Enter any number (1-100): ");
	scanf("%d",&number);
	
	switch(number){
		case 1 ... 50:
			printf("Number is in between 1 to 50\n");			
			break;
		case 51 ... 100:
			printf("Number is in between 51 to 100\n");
			break;			
		default:
			printf("Number is out of range!!!\n");
			break;							
	}
   
   return 0;
}
