#include<stdio.h>
void bbsort(int a[],int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-1-i;j++){
			if(a[j] > a[j+1]){
				int temp = a[j];
				a[j] = a[j+1];
				a[j+1] = a[j];
			}
		}
	}
}
int main(){
	int n;
	printf("Nhap so luong phan tu :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap phan tu thu a[%d] :",i);
		scanf("%d",&a[i]);
	}bbsort(a,n);
	printf("mang sau khi sap xep la :");
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}return 0;
}
