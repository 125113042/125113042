#include<stdio.h>
int main() {
	int r,c;
	printf ("Enter number of rows and columns ");
	scanf("%d %d",&r,&c);
	int a[r][c],t[c][r];
	for (int i=0;i<r;i++){
		for(int j=0;j<c;j++){
			printf("Enter element a%d%d  ",i+1,j+1);
			scanf("%d",&a[i][j]);
			t[j][i]=a[i][j];}}
printf("Original Matrix\n");
for (int i=0;i<r;i++){
		for(int j=0;j<c;j++){
		printf("%d  ",a[i][j]);
		}
	printf("\n");
	}
printf("Transpose matrix\n");
for (int i=0;i<c;i++){
		for(int j=0;j<r;j++){
		printf("%d  ",t[i][j]);
		}
	printf("\n");
	}
printf("Name : Vanshika\n");
printf("Roll No: 125113042\n");
return 0;
}
