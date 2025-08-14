#include <stdio.h>

int tinhhieu(int a, int b) {
    return a - b;
}

float tinhtoan(int a, int b, char pheptoan) {
    if (pheptoan == '+') {
        return a + b;
    }
    else if (pheptoan == '-') {
        return a - b;
    }
    else if (pheptoan == '*') {
        return a * b;
    }
    else if (pheptoan == '/') {
        if (b != 0) {
            return (float)a / b;
        } else {
            printf("Loi: Khong the chia cho 0!\n");
            return 0;
        }
    }
    else {
        printf("Phep toan khong hop le!\n");
        return 0;
    }
}

int main() {
    int x, y;
    char pt;

    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    printf("Su chenh lech giua hai so la: %d\n", tinhhieu(x, y));

    printf("Nhap phep toan (+, -, *, /): ");
    scanf(" %c", &pt);

    printf("Ket qua tinh toan: %.2f\n", tinhtoan(x, y, pt));

    return 0;
}
