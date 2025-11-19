#include <stdio.h>
int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    int*p =&a;
    int*q =&b;
    int temp =*p;
    *p=*q;
    *q=temp;
    printf("After swapping: a = %d b=%d\n",a,b);
return 0;
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
}
