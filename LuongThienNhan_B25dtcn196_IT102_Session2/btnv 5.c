#include<stdio.h> 
int main(){
	int a=3 , b=6;
	float c = 15.75f ;
	float tong_thuc = a + b + c ;
	int tong_nguyen = a + b + (int)c  ;
	printf("tong cua ba so (float):%.2f\n", tong_thuc) ;
	printf("tong phan nguyen cua 3 so(int):%d\n", tong_nguyen) ;
	return 0 ;
} 
