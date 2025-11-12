#include<stdio.h>
int sodaonguoc(int n){
	int sum = 0;
	while(n>0){
		sum = sum*10 + n%10;
		n /= 10;
	}return sum;
}
int main(){
	int n;
	printf("Nhap so nguyen n :");
	scanf("%d",&n);
	printf("So dao nguoc : %d",sodaonguoc(n));
	return 0;
}
