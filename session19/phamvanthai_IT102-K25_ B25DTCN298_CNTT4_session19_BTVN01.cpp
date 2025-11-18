#include<stdio.h>
int maxvalue(int *arr,int n){
	int max = arr[0];
	for(int i = 1;i<n;i++){
		if(arr[i]>max){
			max = arr[i];
		}
	}
    return max;
}
int main(){
	int n;
	printf("nhap vao so phan tu:");
	scanf("%d",&n);
	int number[n];
	for( int i = 0 ; i < n ; i++){
		printf("number[%d]=",i);
		scanf("%d",&number[i]);
	}
	int max = maxvalue(number, n);
	printf("gia tri lon nhat:%d\n",max);
}

