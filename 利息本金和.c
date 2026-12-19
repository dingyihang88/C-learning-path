#include<stdio.h>

int main(){
	int money,y;
	scanf("%d%d",&money,&y);
	
	switch(y){
		case 1:money+=0.00315*money*12;break;
		case 2:money+=0.0033*money*24;break;
		case 3:money+=0.00345*money*36;break;
		case 5:money+=0.00375*money*58;break;
		case 8:money+=0.0042*money*96;break;
	}
	
	printf("%d",money);
	
	return 0;
	
} 
