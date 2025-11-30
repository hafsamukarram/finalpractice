#include<stdio.h>
int main(){
	int num,n,i;
	printf("enter the number for table:");
	scanf("%d",&num);
	printf("enter the number of times you want your table:");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("%d x %d = %d\n",num,i+1,num*(i+1));
	}
	return 0;
}
