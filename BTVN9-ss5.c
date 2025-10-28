#include <stdio.h>

int main() {
    float heSoLuong;
    int ngayCong, chucVu;
    long long luong, phuCap = 0, thuong = 0;
    
    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);
    
    printf("Nhap so ngay cong: ");
    scanf("%d", &ngayCong);
    
    printf("Chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);
    
    if (heSoLuong <= 0 || ngayCong <= 0 || ngayCong > 31) {
        printf("Du lieu nhap vao khong hop le!\n");
        return 1;
    }
    
    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            printf("Chuc vu khong hop le!\n");
            return 1;
    }
    
    if (ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
    }
    
    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;
    
    printf("BANG TINH LUONG\n");
    printf("He so luong: %.2f\n", heSoLuong);
    printf("So ngay cong: %d\n", ngayCong);
    
    printf("Chuc vu: ");
    switch (chucVu) {
        case 1: printf("Nhan vien\n"); break;
        case 2: printf("To truong\n"); break;
        case 3: printf("Quan ly\n"); break;
    }
    
    printf("Luong co ban: %lld VND\n", (long long)(ngayCong * 160000 * heSoLuong));
    printf("Phu cap: %lld VND\n", phuCap);
    printf("Thuong: %lld VND\n", thuong);
    printf("TONG LUONG: %lld VND\n", luong);
    
    return 0;
}
