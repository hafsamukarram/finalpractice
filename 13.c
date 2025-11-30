#include<stdio.h>
#include<stdlib.h>
struct student{
	char name[20];
	int rollNo;
	float cgpa;
};
int main(){
	int n;
	printf("enter number of students:");
	scanf("%d",&n);
	struct student *s=(struct student*)malloc(n*sizeof(struct student));
	int i;
	for(i=0;i<n;i++){
		printf("student %d:\n",i+1);
		printf("enter name:");
		scanf("%s",&s[i].name);
		printf("enter roll number:");
		scanf("%d",&s[i].rollNo);
		printf("enter cgpa:");
		scanf("%f",&s[i].cgpa);
	}
	for(i=0;i<n;i++){
		printf("student %d:\n",i+1);
		printf("name:%s\n",s[i].name);
		printf("roll number:%d\n",s[i].rollNo);
		printf("cgpa:%f\n",s[i].cgpa);
		if(s[i].cgpa>3.5){
			printf("you are a good student\n");
		}else{
			printf("you need to work hard\n");
		}
		printf("-----------------------------------\n");
	}
	return 0;
}
