#include<stdio.h>

union data{
	int i[2];
	float a;
	long b;
	char c[4];
}u;


int main(){
	scanf("%ld",&u.b);
	printf("i[0]=%d,i[1]=%d\n",u.i[0],u.i[1]);
	printf("a=%f\n",u.a);
	printf("b=%1d\n",u.b);
	return 0;	
} 
