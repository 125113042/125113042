#include<stdio.h>
#include<string.h>
int pallindrome(char s[50]){
	int l;
	l=strlen(s);
	for(int i=0;i<l;i++){
		if(s[i]!=s[l-i-1]){
		return 0;}
	}
	return 1;}
int main() {
	char str[50];
	printf("enter the sting: ");
	scanf("%s",&str);
	if(pallindrome(str)) {
    printf("the string is a pallindrome\n");
	}
	else {
	printf("the string is not a pallindrome\n");}
	printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}
