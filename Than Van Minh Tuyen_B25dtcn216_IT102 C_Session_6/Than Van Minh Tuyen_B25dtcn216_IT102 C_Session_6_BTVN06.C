#include<stdio.h>

int main(){
	float num1,num2;
	int choice;
	printf("Nhap vao so thu nhat: ");
    scanf("%f", &num1);
    printf("Nhap vao so thu hai: ");
    scanf("%f", &num2);
    do{
    	printf("\n========= MENU CHUC NANG =========\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Ket qua: %.2f + %.2f = %.2f\n", num1, num2, num1 + num2);
                break; // Thoát kh?i switch

            case 2:
                printf("Ket qua: %.2f - %.2f = %.2f\n", num1, num2, num1 - num2);
                break; // Thoát kh?i switch

            case 3:
                printf("Ket qua: %.2f * %.2f = %.2f\n", num1, num2, num1 * num2);
                break; // Thoát kh?i switch

            case 4:
            	if (num2 == 0) {
                    printf("Loi: Khong the chia cho 0\n");
                } else {
                    printf("Ket qua: %.2f / %.2f = %.2f\n", num1, num2, num1 / num2);
                }
                break; 
            case 5:
                printf("Tam biet! Dang thoat chuong trinh...\n");
                break; // Thoát kh?i switch

            default:
               
                printf("Loi: Vui long chon lai\n");
                break;
	}
	}while(choice != 5);
	return 0;
}
