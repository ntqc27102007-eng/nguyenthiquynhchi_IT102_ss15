#include<stdio.h>
int tong(int n){
	int sum = 0;
	while(n>0){
		sum += n%10;
		n/=10;
	}return sum;

}
int main(){
	int n;
	printf("Nhap vao so nguyen n :");
	scanf("%d",&n);
	printf("Tong : %d",tong(n));
	return 0;
}
