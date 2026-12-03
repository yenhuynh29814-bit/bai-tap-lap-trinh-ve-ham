#include <stdio.h>
int so_nguyen_to(int a){
	if (a<2){
		printf("Day khong phai la so nguyen to");
		return 0;
	}
	for(int i=2;i<a;i++){
		if(a%i==0){
			printf("Day khong phai la so nguyen to");
			return 0;
		}
	}
	printf("Day la so nguyen to");
	return 0;
}
int main(){
	int n;
	printf("Hay nhap 1 so bat ky:");
	scanf("%d",&n);
	so_nguyen_to(n);
	return 0;
}
	
