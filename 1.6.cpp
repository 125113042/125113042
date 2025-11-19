#include <stdio.h>

int main() {
    int num, rev = 0, rem;

    printf("Enter a number: ");
    scanf("%d", &num);

    do {
        rem = num % 10;          
        rev = rev * 10 + rem;    
        num = num / 10;          
    } while (num != 0);

    printf("Reversed number = %d\n", rev);
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
    return 0;
}
