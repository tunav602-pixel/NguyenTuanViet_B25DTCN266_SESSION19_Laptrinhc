#include <stdio.h>

float Average(int *arr , int n){
	int sum = 0;
	for ( int i  = 0 ; i<n ;i++){
		sum += *(arr + i);
	}
	return (float)sum/n;
}

int main( ){
	int arr[]={2,4,6,9};
	int n = 4;
	float avg = Average(arr,n);
	printf("Gia tri trung binh:%.2f\n",avg);
	
}