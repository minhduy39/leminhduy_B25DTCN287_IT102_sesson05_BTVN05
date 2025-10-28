#include <stdio.h>


int main() {
    float a, b, ketQua;
    char toanTu;
    printf("MAY TINH CO BAN\n");
    printf("Nhap so thuc a: ");
    scanf("%f", &a);
    
    printf("Nhap so thuc b: ");
    scanf("%f", &b);
    
    printf("Nhap toan tu (+, -, *, /): ");
    while (getchar() != '\n');
    scanf("%c", &toanTu);
    switch (toanTu) {
        case '+':
            ketQua = a + b;
            printf("%.2f %c %.2f = %.2f\n", a, toanTu, b, ketQua);
            break;

        case '-':
            ketQua = a - b;
            printf("%.2f %c %.2f = %.2f\n", a, toanTu, b, ketQua);
            break;

        case '*':
            ketQua = a * b;
            printf("%.2f %c %.2f = %.2f\n", a, toanTu, b, ketQua);
            break;

        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                ketQua = a / b;
                printf("%.2f %c %.2f = %.2f\n", a, toanTu, b, ketQua);
            }
            break;

        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}
