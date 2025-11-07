#include<stdio.h>
int main(){
	int i,j;
	int arr[j];
	int sum =0;
	printf("Gioi han mang: ");
	scanf("%d",&j);
	for(i=0;i<j;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
		if(arr[i]%2!=0){
			sum+=arr[i];
		}
	}
	printf("Tong cac so le trong day: %d",sum);
}
