#include<stdio.h>
int tong(int a[],int n){
	int sum = 0;
	for(int i=0;i<n;i++){
		sum += a[i];
	} return sum;
}
int main(){
	int n;
	printf("Nhap so phan tu mang :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap vao phan tu a[%d] :",i);
		scanf("%d",&a[i]);
	}
	printf("Tong cac phan tu trong mang la : %d",tong(a,n));
	return 0;
}
