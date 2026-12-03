#include <stdio.h>
#include <math.h>
double Giaithua(int n){
	double kq=1;
	for(int i=1;i<n;i++){
		kq*=i;
	}
	return kq;
}
double Tong(int x){
	double dap_an=0;
	int dau=1;
	for(int b=1;b<=21;b+=2){
		dau=-dau;
		dap_an+=dau*pow(x,b)/Giaithua(b);
	}
	return dap_an;
}
int main(){
	int h;
	printf("Nhap gia tri x bat ky:");
	scanf("%d",&h);
	double ket_qua=Tong(h);
	printf("Vay ket qua cua bai nay la %lf",ket_qua);
	return 0;
}