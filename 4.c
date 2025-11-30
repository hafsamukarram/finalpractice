#include<stdio.h>
int main(){
	int highest,lowest;
	int count80;
	int n;
	printf("enter number of students:");
	scanf("%d",&n);
	int marks[n];
	int i;
	for(i=0;i<n;i++){
		printf("enter marks of %d student:",i+1);
		scanf("%d",&marks[i]);
	}
	printf("---------------------------------\n");
	for(i=0;i<n;i++){
		printf("the marks of %d student is %d\n",i+1,marks[i]);
	}
	printf("---------------------------------\n");
	highest=marks[0];
	for(i=0;i<n;i++){
		if(marks[i]>highest){
			highest=marks[i];
		}
	}
	lowest=marks[0];
	for(i=0;i<n;i++){
		if(marks[i]<lowest){
			lowest=marks[i];
		}
	}
	for(i=0;i<n;i++){
		if(marks[i]>80){
			count80++;
		}
	}
	printf("the highest marks are %d\n",highest);
	printf("the lowest marks are %d\n",lowest);
	printf("the number of student who scored greater than 80 are %d",count80);
}
