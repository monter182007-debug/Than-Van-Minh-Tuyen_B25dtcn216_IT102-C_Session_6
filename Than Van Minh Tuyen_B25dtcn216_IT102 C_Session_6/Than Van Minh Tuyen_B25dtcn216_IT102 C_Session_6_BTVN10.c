#include<stdio.h>
#include<math.h>

int main(){
	
	int n, reverseN = 0;
	printf("Nhap vao 1 so n :");
	scanf("%d",&n);
	while(n != 0){
		int tmp = n % 10;
		reverseN = reverseN * 10 + tmp ;
		n /= 10;
	}
	while(reverseN != 0){
		int tmp = reverseN % 10 ;
		printf("%d \t",tmp);
		reverseN /= 10;
	}
	//B1.khai bao bien m;
	//B2 Cho nguoi dung nhap vao gia tri n
	//B3 Khai bao boen reverseN va gan gia tri = gia tri dao nguoc n
	//B4 Dao nguoc gia tri cua reverseN, va moi lan phan tach dc so nao thi in ra luon so 
	
	return 0;
}
