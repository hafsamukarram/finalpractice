#include<stdio.h>
#include<string.h>
int main(){
	int n,i;
	int count=0;
	printf("enter number of letters in a string:");
	scanf("%d",&n);
	char str[n+1];
	printf("enter the string:");
	scanf("%s",&str);
	for(i=0;i<n;i++){
		char ch=str[i];
		if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
			count++;
		}
	}
	printf("the number of vowels are:%d",count);
}
