#include <stdio.h>
int tong(){
	int n;
	int S=0;
	printf("Nhap n:");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		S+=i;
	}
	return S;
}
int main(){
	printf("dap an ham tong la : %d",tong());
	return 0;

}