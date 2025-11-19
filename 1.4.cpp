#include <stdio.h>

int main() {
    int N, sum = 0;

    printf("Enter a positive integer N: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        sum += i;
    }

    printf("Sum of natural numbers from 1 to %d = %d\n", N, sum);
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
    return 0;
}
