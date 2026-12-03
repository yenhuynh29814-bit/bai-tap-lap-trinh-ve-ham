#include <stdio.h>
int max(int a, int b){
	if(a>b){
		return a;
	}
	else{
		return b;
	}
}
int main(){
	int x,y;
	printf("Nhap 2 so bat ky de so sanh:");
	scanf("%d %d",&x,&y);
	int kq=max(x,y);
	printf("%d la so lon nhat",kq);
	return 0;
}