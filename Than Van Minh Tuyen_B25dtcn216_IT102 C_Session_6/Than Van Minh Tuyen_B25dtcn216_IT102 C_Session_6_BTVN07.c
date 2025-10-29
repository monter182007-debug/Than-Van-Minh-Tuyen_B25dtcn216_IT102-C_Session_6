#include<stdio.h>

int main(){
	int firstNumber , secondNumber;
	printf("Nhap vao 2 so nguyen duong bat ky :");
	scanf("%d %d",&firstNumber,&secondNumber);
	while(firstNumber != secondNumber){
		 if(firstNumber > secondNumber){
			firstNumber -= secondNumber;
		}else{
			secondNumber -= firstNumber;
		}
	}
	printf("UCLN cua 2 so la :%d\n",firstNumber);
	
}
