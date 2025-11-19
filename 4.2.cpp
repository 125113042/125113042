#include <stdio.h>
int main () {
	int l,sum=0;
	printf("Array Length: ");
	scanf("%d",&l);
	int arr[l];
	for (int i=0;i<l;i++){
		printf("Enter element %d ",i+1);
		scanf("%d",&arr[i]);
	}
int *ptr=arr;
for (int i=0;i<l;i++){
	sum+=*(ptr+i);
}
printf("The sum of elements is %d\n",sum);
return 0;
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
}
