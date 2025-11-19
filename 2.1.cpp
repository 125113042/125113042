#include<stdio.h>
int main() {
	int n,max=0;
	printf("Enter array length  ");
	scanf("%d",&n);
	int a[n];
	for (int i=0;i<n;i++){
		printf("Enter element %d  ",i+1);
		scanf("%d",&a[i]);
		if (a[i]>max){
			max=a[i];}
		}
	printf("Largest array element is %d\n",max);
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
	return 0;
}
	
	
