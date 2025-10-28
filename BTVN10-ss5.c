#include <stdio.h>

int main() {
    int soKwh, loaiHo;
    int soKwhBanDau;
    long long tienDien = 0, tienBacThang = 0;
    float phuPhi = 0;
    
    printf("Nhap so kWh tieu thu: ");
    scanf("%d", &soKwh);
    soKwhBanDau = soKwh;
    
    printf("Loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);
    
    if (soKwh < 0) {
        printf("So kWh khong hop le!\n");
        return 1;
    }
    
    if (loaiHo < 1 || loaiHo > 3) {
        printf("Loai ho khong hop le!\n");
        return 1;
    }
    
    if (soKwh > 200) {
        tienBacThang += (soKwh - 200) * 3000; 
        soKwh = 200;
    }
    
    if (soKwh > 100) {
        tienBacThang += (soKwh - 100) * 2500;  
        soKwh = 100;
    }
    
    if (soKwh > 50) {
        tienBacThang += (soKwh - 50) * 2000;   
        soKwh = 50;
    }
    
    tienBacThang += soKwh * 1500;              
    
   
    switch (loaiHo) {
        case 1: 
            phuPhi = tienBacThang * 0.05;
            break;
        case 2:  
            phuPhi = tienBacThang * 0.10;
            break;
        case 3:  
            phuPhi = tienBacThang * 0.08;
            break;
    }
    
    tienDien = tienBacThang + phuPhi;
    
    printf("HOA DON TIEN DIEN\n");
    printf("So kWh tieu thu: %d kWh\n", soKwhBanDau);
    
    printf("Loai ho: ");
    switch (loaiHo) {
        case 1: printf("Ho gia dinh\n"); break;
        case 2: printf("Ho kinh doanh\n"); break;
        case 3: printf("Ho san xuat\n"); break;
    }
    
    printf("Tien theo bac thang: %lld VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("TONG TIEN DIEN: %lld VND\n", tienDien);
    
    return 0;
}
