#include<stdio.h>
int main(){
	int sales[7][3];
	int i,j;
	for(i=0;i<7;i++){
		printf("enter sales for breakfast, lunch and dinner:\n");
		for(j=0;j<3;j++){
			scanf("%d",&sales[i][j]);
		}
	}
	printf(" breakfast   lunch        dinner\n");
	for(i=0;i<7;i++){
		for(j=0;j<3;j++){
			printf("%d\t\t",sales[i][j]);
		}
		printf("\n");
	}
	int total=0;
	for(i=0;i<7;i++){
		for(j=0;j<3;j++){
			total+=sales[i][j];
		}
	}
	printf("the total sale is: %d\n",total);
	for(i=0;i<7;i++){
		int highest=sales[i][0];
		for(j=0;j<3;j++){
			if(sales[i][j]>highest){
				highest=sales[i][j];
			}
		}
		printf("the highest sales on day %d is :%d\n",i+1,highest);
	}
	
}
