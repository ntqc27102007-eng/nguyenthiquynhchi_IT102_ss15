#include<stdio.h>
int max(int a[],int n){
	int maxcount = 0 , value = 0;
	for(int i=0;i<n;i++){
		int count = 0;
		for(int j=0;j<n;j++){
			if (a[i] == a[j]){
				count++;
			}
		}if(count > maxcount){
			maxcount = count ;
			value = a[i];
		}
	}return value;
}
int main(){
	int n;
	printf("Nhap so luong phan tu :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("Nhap vao phan tu thu a[%d] :",i);
		scanf("%d",&a[i]);
	}printf("Phan tu xuat hien nhieu nhat : %d",max(a,n));
	return 0;
}
