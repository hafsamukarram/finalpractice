#include<stdio.h>
#include<stdlib.h>

int addPatient(struct patient p){
	int i;
	printf("patient %d",i+1);
	printf("enter name:");
	scanf("%s",&p[i].name);
	printf("enter age:");
	scanf("%d",&p[i].age);
	printf("enter disease:");
	scanf("%s",&p[i].disease);
	printf("critical sympton(y/n):");
	scanf("%c",&p[i].critical);
	
}
int displayPatient(struct patient *P){
	int i;
	printf("name: %s",p[i].name);
	printf("age:%d",p[i].age);
	printf("disease:%s",p[i].disease);
	printf("critical:%c",p[i].critical);
	if(p[i].age>60){
		printf("you are greater than 60\n");
		
	}
	if(p[i].critical==y){
		printf("the patient is critical\n");
	}
}
int searchName(struct patient *p){
	int pName[20];
	printf("enter name for search:");
	scanf("%s",&pName);
	if(pName==p[i].name){
			printf("name: %s",p[i].name);
	printf("age:%d",p[i].age);
	printf("disease:%s",p[i].disease);
	printf("critical:%c",p[i].critical);
	if(p[i].age>60){
		printf("you are greater than 60\n");
		
	}
	if(p[i].critical==y){
		printf("the patient is critical\n");
	}
	}
}

struct patient{
	char name[20];
	int age;
	char disease[20];
	char critical[5];
	
};

int main(){
	int n,i;
	int option;
	struct patient *p=(struct patient*)malloc(n*sizeof(struct patient));
	for(i=0;i<n;i++){
		addPatient(p[i]);
	}
	do{
		printf("select one:\n1.add patient\n2.display patient\n3.search by name\n4.exit");
		scanf("%d",&choice);
		switch(option){
			case 1:
				addPatient(patient *p);
				break;
			case 2:
				displayPatient(patient *p);
				break;
			case 3:
				searchName(patient *p);
				break;	
			case 4:
				printf("exiting thank you!");
				break;	
			default:printf("invalid option\n");	
		}
	}
}
