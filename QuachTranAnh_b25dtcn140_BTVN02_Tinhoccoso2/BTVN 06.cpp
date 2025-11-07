#include<stdio.h>
int main(){
	int a;
	int sum =0;
	while(a>0){
		printf("Nhap so: ");
		scanf("%d",&a);
		sum+=a;
	}
	printf("Tong: %d",sum);
}
