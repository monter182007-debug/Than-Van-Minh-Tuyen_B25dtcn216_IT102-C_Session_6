#include<stdio.h>
#include<math.h>
int main(){
	
	int N,sum = 0,i;
	printf("Hay nhap so nguyen duong :");
	scanf("%d",&N);
	
	for( i=1;i <= N;i++){
		sum += i;
	}
	printf("Tong cua cac so tu 1 den N la :%d\n",sum);
	
	return 0;
}
