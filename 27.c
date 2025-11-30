#include<stdio.h>
#include<string.h>
int main(){
	int n,i;
	printf("enter n:");
	scanf("%d",&n);
	char books[n][20];
	for(i=0;i<n;i++){
		printf("enter name of %d book:",i+1);
		scanf("%s",&books[i]);
	}
	char name[20];
	printf("enter book you want to find:");
	scanf("%s",&name);
	int isFound=0;
	for(i=0;i<n;i++){
		if(strcmp(books[i],name)==0){
			isFound=1;
			break;
		}
	}
	if(isFound){
		printf("book is available\n");
	}else{
		printf("not found\n");
	}
	
}
