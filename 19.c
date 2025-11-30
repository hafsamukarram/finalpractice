#include<stdio.h>
int fibbonacci(int n){
	if(n==1||n==2){
		return (n-1);
	}
	return fibbonacci(n-1)+fibbonacci(n-2);
}
int main(){
	int n,i;
	printf("enter number of fibbonacci terms:");
	scanf("%d",&n);
	for(i=1;i<n;i++){
		printf("%d  ",fibbonacci(i));
	}
	return 0;
}
