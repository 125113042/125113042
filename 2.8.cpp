#include<stdio.h>
int main() {
	int r,sum=0;
	printf ("Enter number of rows and columns ");
	scanf("%d",&r);
	int a[r][r];
	for (int i=1;i<=r;i++){
		for(int j=1;j<=r;j++){
			printf("Enter element a%d%d ",i,j);
			scanf("%d",&a[i][j]);
		if (i==j){
			sum+=a[i][j];}
		if (i+j==r+1){
			sum+=a[i][j];}	
			}}
printf("The sum of diagonal elements is %d",sum);
printf("\nName : Vanshika\n");
printf("Roll No: 125113042\n");
return 0;}
