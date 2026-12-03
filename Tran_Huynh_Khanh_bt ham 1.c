#include <stdio.h>
int tich(){
	int n;
	int kq=1;
	printf("Nhap n!:");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		kq*=i;
	}
	return kq;
}
int main(){
	int x=tich();
	printf("Gia tri cua n! la: %d",x);
	return 0;
}