#include <stdio.h>

int tong_chu_so(int number) {
    int sum = 0;
    if (number < 0) {
        number = -number;
    }
    while (number > 0) {
        sum += number % 10;
        number /= 10;
    }
    return sum;
}
int main() {
    int num;
    printf("Nhap so nguyen: ");
    scanf("%d", &num);
    printf("Tong cac chu so cua %d la: %d\n", num, tong_chu_so(num));
    return 0;
}
