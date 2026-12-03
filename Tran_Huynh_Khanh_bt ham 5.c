#include <stdio.h>
#include <math.h>
double Tong(int a){
	int i;
	double S=0;
	for(i=1;i<=a;i++){
		S+=pow(i,i);
	}
	return S;
}
int main(){
	int n;
	printf("Nhap n:");
	scanf("%d",&n);
	double kq=Tong(n);
	printf("Tong la %.0lf",kq);
	return 0;
}