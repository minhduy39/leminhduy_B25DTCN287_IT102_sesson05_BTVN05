#include <stdio.h>
int main() {
    char c; 

    printf("Nhap vao mot ky tu: ");
    scanf("%c", &c);

    if (c >= 'a' && c <= 'z') {
        char chuHoa = c - 32;
        printf("Ky tu hoa: %c\n", chuHoa);
    } 
    else if (c >= 'A' && c <= 'Z') {
        char chuThuong = c + 32;
        printf("Ky tu thuong: %c\n", chuThuong);
    } 
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}

