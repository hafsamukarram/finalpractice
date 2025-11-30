#include<stdio.h>

int sum(int arr[],int n){
	if(n==0){
		return arr[0];
	}
	return arr[n-1]+sum(arr,n-1);
}


struct student{
	char name[20];
	int roll;
	int subject;
	int marks[];
};

int main(){
	int n,i,j;
	printf("enter number of students:");
	scanf("%d",&n);
	struct student s[n];
	for(i=0;i<n;i++){
		printf("student %d:\n",i+1);
		printf("enter name:");
		scanf("%s",&s[i].name);
		printf("enter roll number:");
		scanf("%d",&s[i].roll);
		printf("enter number of subjects:");
		scanf("%d",&s[i].subject);
		for(j=0;j<s[i].subject;j++){
			printf("enter marks for %d subject:",j+1);
			scanf("%d",&s[i].marks[j]);
		}
	}
	for(i=0;i<n;i++){
		printf("student %d:\n",i+1);
		printf("name:%s\n",s[i].name);
		printf("roll number:%d\n",s[i].roll);
		printf("subjects:%d\n",s[i].subject);
		for(j=0;j<s[i].subject;j++){
			printf("marks of subject %d :%d\n",j+1,s[i].marks[j]);
		}
		int total;
		total=sum(s[i].marks,s[i].subject)-s[i].marks[0];
		printf("the total marks of student in all subject are:%d\n",total);
		printf("---------------------------------------------------------\n");
	}
}
