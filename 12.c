#include<stdio.h>
#include<stdlib.h>
int sum(int arr[],int n){
	int i;
	int sum=0;
	for(i=0;i<n;i++){
		sum=sum+arr[i];
	}
	return sum;
}
int average(int arr[],int n){
	int avg;
		int i;
	int sum=0;
	for(i=0;i<n;i++){
		sum=sum+arr[i];
	}
	avg=sum/n;
	return avg;
}
int main(){
	int n;
	printf("enter number of books:");
	scanf("%d",&n);
	int *ptr;
	ptr=(int*)malloc(n*sizeof(int));
	int i;
	int highest;
	for(i=0;i<n;i++){
		printf("enter price of %d book:",i+1);
		scanf("%d",&ptr[i]);
		
	}
	
	highest=ptr[0];
	for(i=0;i<n;i++){
		if(ptr[i]>highest){
			highest=ptr[i];
		}
	}
	for(i=0;i<n;i++){
		printf("the price of %d book is %d\n",i+1,ptr[i]);
	}
	printf("the total price of all books is %d\n",sum(ptr,n));
	printf("the average of total price is %d\n",average(ptr,n));
	printf("the highest price of book is %d\n",highest);
	return 0;
}
