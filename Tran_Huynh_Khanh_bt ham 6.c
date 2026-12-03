#include <stdio.h>
#include <math.h>
double Giaithua(int n){
	double kq=1;
	for(int i=1;i<=n;i++){
		kq*=i;
	}
	return kq;
}
double Sin(double x){
	double S=0;
	int dau=1;
	for(int b=1;b<=21;b+=2){
		S+= dau*pow(x,b)/Giaithua(b);
		dau=-dau;
	}
	return S;
}
int main(){
	double h;
	printf("Nhap gia tri cua h:");
	scanf("%lf",&h);
	double dap_an=Sin(h);
	printf("Dap an cua S la %lf",dap_an);
	return 0;
}