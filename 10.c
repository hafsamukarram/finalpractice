#include<stdio.h>
struct student{
	int Id;
	char name[20];
	int marks[3];
};
int main(){
	int i,j;
	struct student s[5];
	printf("enter data for students\n");
	for(i=0;i<5;i++){
		printf("student %d:\n",i+1);
		printf("enter id:");
		scanf("%d",&s[i].Id);
		printf("enter name:");
		scanf("%s",&s[i].name);
		printf("enter marks of 3 subject:\n");
		for(j=0;j<3;j++){
			scanf("%d",&s[i].marks[j]);
		}
		
	}
	int highestTotal=0;
	int lowestAvg=999999;
	for(i=0;i<5;i++){
		int total=0;
		for(j=0;j<3;j++){
			total+=s[i].marks[j];
		
		if(total>highestTotal){
			highestTotal=total;
		}
	
		
		int average=total/3;
		if(average<lowestAvg){
			lowestAvg=average;
		}
	}
		
	}
	printf("the lowest average is %d\n",lowestAvg);
	printf("the highest total is %d\n",highestTotal);
	return 0;
}
