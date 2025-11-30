#include<stdio.h>
#include<stdlib.h>

int finalAmount(int total){
	int final;
	final=total+(total*0.15);
	return final;
}


 struct product{
 	char name[20];
 	int price;
 	int quantity;
 	int amount;
 };
 
 int main(){
 	int choice;
 	do{
 		printf("select one:\n1.calculate bill\n2.exit\n");
 		scanf("%d",&choice);
 	int n,i;
 	printf("enter number of items:");
 	scanf("%d",&n);
 	struct product *p=(struct product*)malloc(n*sizeof(struct product));
 	for(i=0;i<n;i++){
 		printf("product %d:\n",i+1);
 		printf("enter name:");
 		scanf("%s",&p[i].name);
 		printf("enter price:");
 		scanf("%d",&p[i].price);
 		printf("enter quantity:");
 		scanf("%d",&p[i].quantity);
 		p[i].amount=(p[i].price)*(p[i].quantity);
	 }
	 
	 int total=0;
	 for(i=0;i<n;i++){
	 	total=total+p[i].amount;
	 }
	 printf("========TOTAL BILL========\n");
	 for(i=0;i<n;i++){
	 	printf("product %d:\n",i+1);
	 	printf("name:%s\n",p[i].name);
	 	printf("price:%d\n",p[i].price);
	 	printf("quantinty:%d\n",p[i].quantity);
	 	printf("amount:%d\n",p[i].amount);
	 	printf("-----------------------------\n");
	 }
	 printf("the total amount is :%d\n",total);
	 printf("the total amount after gst is %d\n",finalAmount(total));
}while(choice!=2);
printf("Exiting thank you!");
 }
