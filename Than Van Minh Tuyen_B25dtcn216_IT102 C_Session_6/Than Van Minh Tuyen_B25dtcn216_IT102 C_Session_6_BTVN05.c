#include<stdio.h>

int main(){
	int i,j;
	for(i = 1; i <= 9; i++){
		printf("-----Bang cuu chuong %d----\n",i);
		//vong chay phep nha tu 1 - 10
		for(j = 1; j <= 10; j++){
			printf("%d * %d = %d\n",i,j,i*j);
		}
		// Khoang trong tach bang
		printf("\n");
	}
	return 0;
}
