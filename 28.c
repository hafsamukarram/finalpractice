#include<stdio.h>
int sum(int arr[], int n){
	if (n==0){
		return 0;
	}
	return arr[n-1]+sum(arr,n-1);
}
int main(){
	int n,i;
	printf("enter n:");
	scanf("%d",&n);
	int num[n];
	for(i=0;i<n;i++){
		printf("enter %d number:",i+1);
		scanf("%d",&num[i]);
	}
	int total;
	total=sum(num,n);
	printf(" the sum is %d",total);
	return 0;
}
