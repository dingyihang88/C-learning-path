#include<stdio.h>

int main()
{
	//Ìõ¼þÔËËã·û 
	int a=1,b=2,c=3,d=4,m; 
	m=(a>b)?(a):((c>d)?c:d);//0?1:(0)?
	//3:4 o?3:4
	
	printf("%d",m); 
	return 0;
 } 
