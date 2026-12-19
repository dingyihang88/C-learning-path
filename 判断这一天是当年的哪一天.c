#include<stdio.h>

int main(){
	int y,m,d,day,p;
	
	scanf("%d%d%d",&y,&m,&d);
	
	if(y%100!=0&&y%4==0||y%400==0){
		p=1;
	}else{
		p=0;
	}
	
	if(p){
		switch(m){
			case 1:day=d;break;
			case 2:day=31+d;break;
			case 3:day=31+29+d;break;
			case 4:day=31+29+31+d;break;
			case 5:day=31+29+31+30+d;break;
			case 6:day=31+29+31+30+31+d;break;
			case 7:day=31+29+31+30+31+30+d;break;
			case 8:day=31+29+31+30+31+30+31+d;break;
			case 9:day=31+29+31+30+31+30+31+31+d;break;
			case 10:day=31+29+31+30+31+30+31+31+30+d;break;
			case 11:day=31+29+31+30+31+30+31+31+30+31+d;break;
			case 12:day=31+29+31+30+31+30+31+31+30+31+30+d;break;
		}
	}
	else{
		switch(m){
			case 1:day=d;break;
			case 2:day=31+d;break;
			case 3:day=31+28+d;break;
			case 4:day=31+28+31+d;break;
			case 5:day=31+28+31+30+d;break;
			case 6:day=31+28+31+30+31+d;break;
			case 7:day=31+28+31+30+31+30+d;break;
			case 8:day=31+28+31+30+31+30+31+d;break;
			case 9:day=31+28+31+30+31+30+31+31+d;break;
			case 10:day=31+28+31+30+31+30+31+31+30+d;break;
			case 11:day=31+28+31+30+31+30+31+31+30+31+d;break;
			case 12:day=31+28+31+30+31+30+31+31+30+31+30+d;break;
		}
		
	}
	
	printf("%d",day);
	
	return 0;
} 
