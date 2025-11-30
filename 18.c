#include<stdio.h>
int main(){
	int n,i;
	printf("enter number:");
	scanf("%d",&n);
	int isPrime=1;
	for(i=26;i<n;i++){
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
}
