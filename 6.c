#include<stdio.h>
int main(){
	int matrix[3][3];
	int rotated[3][3];
	int antirotated[3][3];
	int transpose[3][3];
	int i,j,temp;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			scanf("%d",&matrix[i][j]);
		}
	}
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d  ",matrix[i][j]);
		}
		printf("\n");
	}
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			rotated[j][3-i-1]=matrix[i][j];
			
		}
	}
	printf("--------------------------\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d  ",rotated[i][j]);
		}
		printf("\n");
}
for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			antirotated[3-j-1][i]=matrix[i][j];
			
		}
	}
	printf("--------------------------\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d  ",antirotated[i][j]);
		}
		printf("\n");
}
for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			transpose[j][i]=matrix[i][j];
			
		}
	}
	printf("--------------------------\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d  ",transpose[i][j]);
		}
		printf("\n");
}
}
