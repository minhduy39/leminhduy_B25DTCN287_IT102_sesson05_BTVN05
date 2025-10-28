#include <stdio.h>

int main() {
    int m3;
    int total = 0;
    printf("Nhap so m³ nuoc tieu thu: ");
    scanf("%d", &m3);
    if (m3 < 0) {
        printf("So m³ khong hop le!\n");
        return 1;
    }
    if (m3 > 30) {
        total += (m3 - 30) * 10000;  
        m3 = 30;
    }
    
    if (m3 > 20) {
        total += (m3 - 20) * 8500;  
        m3 = 20;
    }
    
    if (m3 > 10) {
        total += (m3 - 10) * 7000;   
        m3 = 10;
    }
    
    total += m3 * 6000;             
    
    printf("Tong tien phai tra: %lld VND\n", total);
    
    return 0;
}
