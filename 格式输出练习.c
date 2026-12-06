#include<stdio.h>

int main()
{
	int a;
	double b;
	char c;
	scanf("%3d%lf%c",&a,&b,&c);
	printf("%-8d|%8.1f|%c",a,b,c);
	return 0;
 } 
