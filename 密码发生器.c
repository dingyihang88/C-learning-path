#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int suojin(int num)
{
  while(num>=10)
  {
    int temp=0;
    while(num>0)
    {
      temp+=num%10;
      num=num/10;
    }
    num=temp;
  }
  return num;
}

int main(int argc, char *argv[])
{
  int n;
  scanf("%d",&n);
  char s[105];
	int i,j,k;  
  for( i=0;i<n;i++)
  {
    scanf("%s",s);
    int  sum[6]={0,0,0,0,0,0};
    for( j=0;j<strlen(s);j++)
    {
      sum[j%6]+=s[j];
    }
   for( k=0;k<6;k++)
   {
     printf("%d",suojin(sum[k]));
   }
   printf("\n");
  }
  


  
 
  return 0;
}
