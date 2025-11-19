#include<stdio.h>
int SquareVal(int num){
	num=num*num;
	return num;
}
int SquareRef(int *p){
	*p=(*p)*(*p);
	return *p;}
int main() {
	int num=5;
	int *p=&num;
	printf("Enter an integer ");
	scanf("%d",&num);
	printf("By the value,the square of %d\n",num,SquareVal(num));
	printf("The value of n after value call is %d\n",num);
	printf("By reference,the square is %d\n",*p,SquareRef(&num));
	printf("The value of n after reference call is %d",num);
	printf("\nName : Vanshika\n");
	printf("Roll No: 125113042\n");
	return 0;
}
