#include<stdio.h>
int main() {
	int n;
	float sum=0,avg;
	printf("Enter array length\n");
	scanf("%d",&n);
	int a[n];
	for (int i=0;i<n;i++){
		printf("Enter element %d\n",i+1);
		scanf("%d",&a[i]);
		sum+=a[i];
}
avg=sum/n;
printf("The sum of array elements is %0.2f\n",sum);
printf("The average of array elements is %0.2f\n",avg);
printf("Name : Vanshika\n");
printf("Roll No: 125113042\n");
return 0;
}
