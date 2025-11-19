#include<stdio.h>
float average(int n,int a[]){
	int sum=0;
	float average;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		}
	 average=(float)sum/n;
	return average;
}
int main() {
	int n;
	printf("Enter number of elements in array ");
	scanf("%d",&n);
	int A[n];
	for(int i=1;i<=n;i++){
	printf("the element of array A1%d: ",i);
	scanf("%d",&A[i]);	}
	printf("average of an array is %.2f",average(n,A));
	printf("\nName : Vanshika\n");
	printf("Roll No: 125113042\n");
	return 0;
}
