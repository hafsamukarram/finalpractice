#include<stdio.h>
int netSalary(int basicSalary,int allowance,int deduction){
	int salary=(basicSalary+allowance)-deduction;
	return salary;
}

struct employee{
	char name[20];
	int basicSalary;
	int allowance;
	int deduction;
	
};

int main(){
	int n,i,salary;
	printf("enter number of employee:");
	scanf("%d",&n);
	struct employee e[n];
	for(i=0;i<n;i++){
		printf("Employee %d:\n",i+1);
		printf("enter name:");
		scanf("%s",&e[i].name);
		printf("enter basic salary:");
		scanf("%d",&e[i].basicSalary);
		printf("enter allowance:");
		scanf("%d",&e[i].allowance);
		printf("enter deduction:");
		scanf("%d",&e[i].deduction);
	}
	for(i=0;i<n;i++){
		printf("name:%s\n",e[i].name);
		printf("basic salary:%d\n",e[i].basicSalary);
		printf("allowance:%d\n",e[i].allowance);
		printf("deduction:%d\n",e[i].deduction);
		printf("net salar:%d\n",netSalary(e[i].basicSalary,e[i].allowance,e[i].deduction));
		printf("-------------------------------------\n");
		
	}
	return 0;
}
