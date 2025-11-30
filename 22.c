#include<stdio.h>
#include<stdlib.h>
int main(){
	int n;
	printf("enter size of name:");
	scanf("%d",&n);
	char *name=(char*)malloc(n*sizeof(char));
	if(name==NULL){
		printf("memory allocation failed\n");
		return 1;
	}
	printf("enter name:");
	scanf("%s",name);
	printf("name:%s\n",name);
	
}
