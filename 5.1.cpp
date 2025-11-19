#include<stdio.h>
int ISprime(int n){
	for(int i=2;i<n;i++) {
		if(n%i==0){
		return 0;} }
	return 1;
}
int main(){
	int num;
	printf("Enter a number: ");
	scanf("%d",&num);
	if(ISprime(num)){
		printf("%d is prime number\n",num);
	}
	else{
	printf("%d is not a prime number\n",num);}
	printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}
