#include<stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd){
	*even=0;
	*odd=0; 
	for(int i=0;i<n;i++){
		if(arr[i]%2==0){
			(*even)++;
		}else{
			(*odd)++;
		}
	}
}
int main(){
	int n;
	printf("nhap vao so phan tu mang:");
	scanf("%d",&n);
	int number[n];
	for(int i=0;i<n;i++){
		printf("number[%d]=",i);
		scanf("%d",&number[i]);
	}
	int even =0 ,odd=0;
	countEvenOdd(number, n, &even, &odd);
	printf("so gia tri chan:%d\n",even);
	printf("so gia tri le:%d\n",odd); 
}
