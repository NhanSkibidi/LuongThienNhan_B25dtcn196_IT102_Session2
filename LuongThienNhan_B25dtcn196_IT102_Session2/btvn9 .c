#include<stdio.h>
#include<math.h>
int main(){
	int a=3 , b=6 , c=18 ;
	float A = pow(a,3) + pow(b,2)+2*c + sqrt(a+b-c) ;
	printf("A=%.2f\n", A);
	return 0; 
} 
