#include<stdio.h>
int fact(int m){
	if((m==0)||(m==1)){
		return 1;
	}
	return m*fact(m-1);
}
int main() {
	int n;
	printf("Enter an integer: ");
	scanf("%d",&n);
	printf("the factorial of %d is %d",n,fact(n));
	printf("\nName: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}
