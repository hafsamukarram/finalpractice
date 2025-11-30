#include<stdio.h>
int main(){
	int n;
	printf("enter number of characters:");
	scanf("%d",&n);
	char str[n];
	printf("enter a string:");
	scanf("%s",&str);
	int i;
	int isPalindrome=1;
	for(i=0;i<n/2;i++){
		if(str[i]!=str[n-i-1]){
		   isPalindrome=0;
		   break;	
		}
	}
	if(isPalindrome){
		printf("it is palindrome");
	}else{
		printf("it is not palindrome");
	}
}
