#include<stdio.h>
#include<math.h>
int hieu (int a, int b){
	int sum =0;
	sum = abs(a-b);
	return sum;
}
int main(){
	int a,b;
	printf("Nhap a :");
	scanf("%d",&a);
	printf("nhap b :");
	scanf("%d",&b);
	printf("chenh lech : %d",hieu(a,b));
	return 0;
}
