#include<stdio.h>

int deposit(int balance){
	int amount;
	printf("enter amount you want to deposit:");
	scanf("%d",&amount);
	balance=balance+amount;
	printf("deposit successful!\n");
	printf("the new balance is %d\n",balance);
	return balance;

}

int withdraw(int balance){
	int amount;
	printf("enter amount you want to withdraw:");
	scanf("%d",&amount);
	if(amount>balance){
		printf("insufficient balance\n");
	}else{
		balance=balance-amount;
		printf("withdraw successful!\n");
		printf("the remaining balance is %d\n",balance);
	}
	return balance;
}

int check(int balance){
	printf("the balance is %d\n",balance);
	return 0;
}

int main(){
	int balance=0;
	int choice;
	do{
	printf("select one:\n1.deposit\n2.withdraw\n3.check balance\n4.exit\n");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			balance=deposit(balance);
			break;
		case 2:
		    balance=withdraw(balance);
		    break;	
		case 3:
		    check(balance);
		    break;
		case 4:
		    printf("exiting! thank you");    
		default:printf("invalid choice");    
	}
   }while(choice!=4);
   return 0;
}
