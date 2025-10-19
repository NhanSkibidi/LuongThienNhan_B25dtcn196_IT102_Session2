#include<stdio.h>
int main(){
	int number = 12345 , sum = 0;
	while (number) {
    	sum += number % 10;
		number /=10; 
	} 
	printf("tong cac chu so la: %d\n", sum );
	return 0; 
} 
