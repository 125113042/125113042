#include<stdio.h>
int main() {
	int n=10;
	int *p=&n;
	int **ptr=&p;
	printf("Value of n=%d\n",n);
	printf("Value of n using pointer = %d\n",*p);
	printf("value of n using pointer to pointer = %d\n",**ptr);
    printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}
