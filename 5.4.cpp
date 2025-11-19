#include<stdio.h>
int rev(int m){
	int r=0;
	while(m!=0) {
	r=r*10+(m%10);
	m=m/10;}
	return r;}
int main() {
	int n;
	printf("enter numbers n  ");
	scanf("%d",&n);
	printf("the reverse of n is %d\n",rev(n));
	printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}
