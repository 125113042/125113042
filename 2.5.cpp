#include<stdio.h>
int main() {
	int n;
	printf("Enter array length: ");
	scanf("%d",&n);
	int a[n],b[n],c[2*n];
	for (int i=0;i<n;i++){
		printf("Enter element %d for A  ",i+1);
		scanf("%d",&a[i]);
		c[i]=a[i];}
	for (int i=0;i<n;i++){
		printf("Enter element %d for B  ",i+1);
		scanf("%d",&b[i]);
		c[n+i]=b[i];
	}
printf("Merged array is:\n");
for (int i=0;i<2*n;i++){
	printf("%d  ",c[i]);
}
printf("\nName : Vanshika\n");
printf("Roll No: 125113042\n");
return 0;
}
