#include<stdio.h>

int main(){
	int n,i;
	do{
		printf("Hay nhap vao 1 so nguyen duong (1-10) :");
		scanf("%d",&n);
		if(n < 1 || n > 10 ){
			printf("So ban nhap ko hop le . Vui long nhap lai!!\n");
		}
	 }while(n < 1 || n > 10);	
	 printf("\n------Bang cuu chuong %d ---\n",n);
	 for(i = 1 ; i <= 10 ; i++){
	 	printf("%d * %d = %d\n",n,i,n*i);
	 }
	return 0;
	
}
