#include <stdio.h>
int main () {
	char str1[100],str2[100];
	int l;
	printf("Enter the string:");
	scanf("%s",str1);
	char *ptr1=str1;
	char *ptr2=str2;
	while(*ptr1!='\0'){
		*ptr2=*ptr1;
		ptr1++;
		ptr2++;
	}
*ptr2='\0';
printf("%s",str2);
	printf("\nName : Vanshika\n");
	printf("Roll No: 125113042\n");
return 0;
}
