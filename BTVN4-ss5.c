#include <stdio.h>
int main(){
	float thuNhap, thuePhaiDong;
	printf("so tien: ");
	scanf("%f",&thuNhap);
	if(thuNhap<=5){
		thuePhaiDong = thuNhap*0.05;
	}
	else if (thuNhap<=10){
	    thuePhaiDong = thuNhap*0.1;    
	}
	else {
		thuePhaiDong = thuNhap*0.15;
	}
	printf("Thue thu nhap phai dong : %.2f\n", thuePhaiDong);
	return 0;
}
