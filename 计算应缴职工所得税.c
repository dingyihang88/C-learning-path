#include<stdio.h>

int main(){
	float money;
	
	scanf("%f",&money);
	
	float out=money-5000;
	float shui;
	
	
	if(out<=0)
	shui=0;
	else if(out>=0&&out<3000){
		shui=out*0.03;
	}
	else if(out>=3000&&out<12000){
		shui=out*0.1-210;
	}
	else if(out>=12000&&out<25000){
		shui=out*0.2-1410;
	}
	else if(out>=25000&&out<35000){
		shui=out*0.25-2660;
	}
	else if(out>=35000&&out<55000){
		shui=out*0.3-4410;
	}
	else if(out>=55000&&out<80000){
		shui=out*0.35-7160;
	}
	else if(out>=80000){
		shui=out*0.45-15160;
	}
	
	printf("%.2f",shui);
	
	return 0;
}
