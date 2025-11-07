#include<stdio.h>
#include<stdlib.h>
int main(){
	int a,b,choice;
	do{
		printf("Menu: \n");
		printf("1. Nhap hai so\n");
		printf("2.Tong hai so\n");
		printf("3.Hieu hai so\n");
		printf("4.Tich hai so\n");
		printf("5.Thoat\n");
		printf("Lua chon cua ban: ");
		scanf("%d",choice);
		switch(choice){
			case 1:
				printf("So thu nhat: ");
				scanf("%d",&a);
				printf("So thu hai: ");
				scanf("%d",&b);
				break;
			case 2:
				printf("Tong hai so: %d",a+b);
				break;
			case 3:
				if(a>b){
				printf("Hieu hai so: %d",a-b);
			}else{
				printf("Hieu hai so: %d",b-a);
			}
			break;
			case 4:
				printf("Tich hai so: %d",a*b);
				break;
			case 5:
				printf("Cam on da su dung");
				exit(0);
				break;
			default:
				break;
		}
	}while(1);
}
