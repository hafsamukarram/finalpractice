#include<stdio.h>
//int sum(int arr[],int n){
//	if(n==0){
//		return arr[0];
//	}
//	return arr[n-1]+sum(arr,n-1);
//}
//int main(){
//	int n,i;
//	printf("enter number of elements:");
//	scanf("%d",&n);
//	int marks[n];
//	for(i=0;i<n;i++){
//		scanf("%d",&marks[i]);
//	}
//	int total=sum(marks,n);
//	printf("the total marks are:%d",total);
//}


#include <stdio.h>

// Recursive function to calculate sum of array
int sumArray(int arr[], int n) {
    if (n == 0)
        return arr[0]; // Base case: only one element
    return arr[n-1] + sumArray(arr, n - 1);
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    int i;
    for ( i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int total = sumArray(arr, n)-arr[0];
    printf("Sum of array elements: %d\n", total);

    return 0;
}

