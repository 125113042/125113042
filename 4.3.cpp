#include <stdio.h>
int main () {
	char str[100];
	int l;
	printf("Enter the string:");
	scanf("%s",str);
	char *ptr=str;
	while(*ptr!='\0'){
		l++;
		ptr++;
	}
printf("String length is %d",l);
printf("\nName : Vanshika\n");
printf("Roll No: 125113042\n");
return 0;
}
