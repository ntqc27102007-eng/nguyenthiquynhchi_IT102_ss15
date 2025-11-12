#include<stdio.h>
void xuathienmin(int a[],int n){
	int mincount = n,value = 0;
	for(int i=0;i<n;i++){
		int count =0;
		for(int j =0;j<n;j++){
			if(a[i]==a[j]){
				count ++;
			}
		}if(count<mincount){
			mincount = count;
			value = a[i];
		}
	}printf("Phan tu xuat hien it nhat trong mang la: %d, %d lan\n", value, mincount);	
}
int main(){
	int a[]={1,2,3,423,5,32,21,32,12,32,2,2};
	int n = sizeof(a)/sizeof(a[0]);
	xuathienmin(a,n);
	return 0;
}
