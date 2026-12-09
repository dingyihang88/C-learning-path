#include<stdio.h>

int sushu(int a)
{
	if(a<=1)return 0;
	int i; 
	for( i=2;i*i<=a;i++)
	{
		if(a%i==0)
		return 0;
	}
	return 1;
	
 } 
 int main()
 {
 	int n,x,i;
 	scanf("%d",&n);
 	int vis[10005]={0};
 	
 	for(i=0;i<n;i++)
 	{
 		scanf("%d",&x);
 		if(sushu(x))
 		{
 			vis[x]=1;
		 }
	 }
	 
	 for(i=2;i<=10000;i++)
	 {
	 	if(vis[i]==1)
	 	{
	 		printf("%d ",i);
		 }
	 }
	 return 0;
 }
