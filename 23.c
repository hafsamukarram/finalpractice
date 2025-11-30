#include<stdio.h>
int main(){
	int n,i;
	printf("enter n:");
	scanf("%d",&n);
	int num[n];
	int temp;
	for(i=0;i<n;i++){
		printf("enter %d number:",i+1);
		scanf("%d",&num[i]);
	}
	for(i=0;i<n;i++){
		printf("%d  ",num[i]);
	}
	for(i=0;i<n/2;i++){
		temp=num[i];
		num[i]=num[n-i-1];
		num[n-i-1]=temp;
	}
	printf("\n------------------------\n");
	for(i=0;i<n;i++){
		printf("%d  ",num[i]);
	}
	
	
}
