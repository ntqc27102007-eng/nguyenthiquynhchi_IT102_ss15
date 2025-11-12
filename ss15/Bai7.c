#include<stdio.h>
void timkiem(int a[],int n,int k){
	int left =0,right = n-1,mid;
	int check = -1;
	while(left<= right){
		mid = (left + right)/2;
		if(a[mid] == k ){
			check = mid;
			printf("%d ",check);
			break ;
		}else if(a[mid]>k){
			right = mid - 1;
		}else{
			left = mid + 1;
		}
	}if(check == -1){
		printf("%d ",check);
	}
}
int main(){
	int n;
	printf("Nhap so luowng phan tu :");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		printf("a[%d] : ",i);
		scanf("%d",&a[i]);
	}
	int k;
	printf("Nhap gia tri can tim :");
	scanf("%d",&k);
	timkiem(a,n,k);
	return 0;
}
