#include<stdio.h>
int multiplication(int num1,int num2){
	int multiply;
	multiply=num1*num2;
	printf("%d X %d =%d",num1,num2,multiply);
	return multiply;
}
int addition(int num1,int num2){
	int add;
	add=num1 + num2;
	printf("%d + %d = %d",num1,num2,add);
	return add;
}
float division(int num1,int num2){
	float divide;
	if(num1>0){
		divide=num1/num2;
		printf("%d / %d = %f",num1,num2,divide);
	}else{
		printf("not divisible");
	}
	return divide;
}
int subtraction(int num1,int num2){
	int subtract;
	subtract=num1-num2;
	printf("%d - %d = %d",num1,num2,subtract);
}
int main(){
	int option;
	int num1,num2;
	printf("==========Calculator=========\n");
	printf("enter first number:");
	scanf("%d",&num1);
	printf("enter second number:");
	scanf("%d",&num2);
	printf("select one:\n1.addition\n2.subtraction\n3.multiplication\n4.divison\n");
	scanf("%d",&option);
	switch(option){
		case 1:
			addition(num1,num2);
			break;
		case 2:
			subtraction(num1,num2);
			break;
		case 3:
			multiplication(num1,num2);
			break;
		case 4:
			division(num1,num2);
			break;
		default:printf("invalid option");				
	}
	return 0;
}
