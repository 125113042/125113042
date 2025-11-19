#include <stdio.h>

int main() {
    int n, i = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (i <= 10) {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    }
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
    return 0;
}
