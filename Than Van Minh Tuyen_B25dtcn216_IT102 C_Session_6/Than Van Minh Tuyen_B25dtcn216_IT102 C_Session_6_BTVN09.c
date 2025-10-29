#include<stdio.h>

int main(){
	int num1,num2,num3,choice,flag = 0;
	do{
		printf("-----------MENU-------------\n");
		printf("1. Nhap 3 so nguyen\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);	
        switch(choice){
        	case 1:
        		printf("Nhap so thu nhat: ");
                scanf("%d", &num1);
                printf("Nhap so thu hai: ");
                scanf("%d", &num2);
                printf("Nhap so thu ba: ");
                scanf("%d", &num3);
                flag = 1;
                printf("Da nhap 3 so thanh cong!\n");
        		break;
        	case 2:
        		if(flag == 0){
        			printf("Loi : Vui long nhap 3 so truoc!\n");
        		}else{	
					int sum = num1 + num2 + num3;
					printf("Tong cua 3 so la :%d\n",sum);
				}
        		break;
        	case 3:
        		if(flag == 0){
        			printf("Loi : Vui long nhap 3 so truoc!\n");
				}else{
					float average = (float)(num1 + num2 + num3) / 3.0;
					printf("Trung binh cong cua 3 so la :%.2f\n",average);
				}
        		break;
        		
        	case 4:
        		if(flag == 0){
        			printf("Loi : Vui long nhap 3 so truoc!\n");
				}else{
					int min = num1;
					if(min > num2){
						min = num2;
					}
					if(min > num3){
						min = num3;
					}
					printf("So nho nhat trong 3 so la :%d\n",min);
				}
        		break;
        	
        	case 5:
        		if(flag == 0){
        			printf("Loi : Vui long nhap 3 so truoc!\n");
				}else{
					int max = num1;
					if(max < num2){
						max = num2;
					}
					if(max < num3){
						max = num3;
					}
					printf("So lon nhat trong 3 so vua nhap la :%d\n",max);
				}
        		break;
        	case 6:
        		printf("Tam biet! Dang thoat chuong trinh...\n");
        		break;
        		
        	default:
        		printf("Loi: Lua chon khong hop le. Vui long chon tu 1 den 6.\n");
        		break;
		}
	}while(choice != 6);
	return 0;
}
