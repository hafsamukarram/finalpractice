#include<stdio.h>
int sum(int arr[],int n){
	int i;
	int sum=0;
	for(i=0;i<n;i++){
		sum+=arr[i];
	}
	return sum;
}
float average(int arr[],int n){
	int i;
	int sum=0;
	for(i=0;i<n;i++){
		sum+=arr[i];
	}
	float avg=sum/30;
	return avg;
}
int main(){
	int n,i;
	int units[30];
	printf("enter units for thirty days:\n");
	for(i=0;i<30;i++){
		scanf("%d",&units[i]);
	}
	printf("the total units are:%d\n",sum(units,30));
	printf("the average is: %f\n",average(units,30));
	int bill=sum(units,30)+average(units,30);
	return 0;
}
