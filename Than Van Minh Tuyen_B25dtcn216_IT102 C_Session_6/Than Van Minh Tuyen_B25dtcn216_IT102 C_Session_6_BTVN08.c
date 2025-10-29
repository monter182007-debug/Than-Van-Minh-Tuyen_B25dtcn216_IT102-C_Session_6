#include<stdio.h>
int main() {
    int firstNumber, secondNumber;
    printf("Nhap vao 2 so nguyen duong bat ky: ");
    scanf("%d %d", &firstNumber, &secondNumber);
    int originalNum1 = firstNumber;
    int originalNum2 = secondNumber;
    while (firstNumber != secondNumber) {
        if (firstNumber > secondNumber) {
            firstNumber -= secondNumber;
        } else {
            secondNumber -= firstNumber;
        }
    }
    int ucln = firstNumber; 
    long long bcnn = (long long)originalNum1 / ucln * originalNum2;
    printf("BCNN cua 2 so la :%lld\n", bcnn);
    return 0;
}
