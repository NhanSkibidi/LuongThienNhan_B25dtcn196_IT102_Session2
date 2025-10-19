#include<stdio.h>
#include<math.h>
int main(){
	int a=3,b=6,c=18;
	float A= sqrt(pow(a,2)+pow(b,2)) / c+1 + a*b/c - sqrt(fabs(a-b)+pow(c,2));
	printf("A= %.2f\n", A);
	return 0; 
} 
