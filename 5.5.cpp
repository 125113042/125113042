#include<stdio.h>
int sum(int m){
	while(m!=0) {
	return m%10+sum(m/10);}}
int main() {
	int n;
	printf("enter number n  ");
	scanf("%d",&n);
	printf("the sum of digit of n is %d\n",sum(n));
	printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}
