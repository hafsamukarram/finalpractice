#include<stdio.h>
struct book{
	int Id;
	char title[20];
	char author[20];
	int price;
};
int main(){
	int n,i;
	printf("enter number of books:");
	scanf("%d",&n);
	struct book b[n];
	for(i=0;i<n;i++){
		printf("book %d:\n",i+1);
		printf("enter id:");
		scanf("%d",&b[i].Id);
		printf("enter title:");
		scanf("%s",&b[i].title);
		printf("enter author:");
		scanf("%s",&b[i].author);
		printf("enter price:");
		scanf("%d",&b[i].price);
	}
	for(i=0;i<n;i++){
		if(b[i].price>500){
			printf("book %d:\n",i+1);
			printf("Id:%d\n",b[i].Id);
			printf("title:%s\n",b[i].title);
			printf("author:%s\n",b[i].author);
			printf("------------------------\n");
		}
	}
	return 0;
}
