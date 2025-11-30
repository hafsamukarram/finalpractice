#include<stdio.h>
int prime(int n){
	int i;
	int isPrime=1;
	for(i=2;i<n;i++){
		if(n%i==0){
			isPrime=0;
			break;
		}
	}
	if(isPrime){
		printf("the number is prime");
	}else{
	printf("the number is not prime");
   }
	return 0;
}
int main(){
	int n;
	printf("enter number:");
	scanf("%d",&n);
	prime(n);
	return 0;
}
