#include <stdio.h>
int isPerfect(int num) {
    int sum = 0;
    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            sum += i;
        }
    }
    if (sum == num && num > 0) {
        return 1;
    } else {
        return 0;
    }
}
int main() {
    int num1, num2;
    printf("Nhap so thu nhat: ");
    scanf("%d", &num1);
    printf("Nhap so thu hai: ");
    scanf("%d", &num2);
    if (isPerfect(num1)) {
        printf("So thu nhat la so hoan hao.\n", num1);
    } else {
        printf("So thu nhat khong phai la so hoan hao.\n", num1);
    }
    if (isPerfect(num2)) {
        printf("So thu hai la so hoan hao.", num2);
    } else {
        printf("So thu hai khong phai la so hoan hao.", num2);
    }
    return 0;
}
