#include<stdio.h>
#include<string.h>
int main(){
	char username[20];
	printf("enter username:");
	scanf("%s",&username);
	if(strlen(username)<6){
		printf("name must contain at least 6 characters\n");
	}
	if(strchr(username,'&')==0){
		printf("the username must contain &\n");
	int i;
	for(i=0;i<strlen(username);i++){
		if(strcmp(username[i],'$')==0){
			printf("the username should not have space");
		}
	}
}
	return 0;
}
