#include<stdio.h>
int main(){
	FILE*fp;
	fp=fopen("file.txt","a");
	if(fp==NULL){
		printf("Error in opening file");
	return 1; }
	char str1[50];
	printf("Enter text:");
	fgets(str1,sizeof(str1),stdin);
	fprintf(fp,"%s",str1);
	fclose(fp);
	printf("Data appended in file\n");
	printf("\nName : Vanshika\n");
	printf("Roll No: 125113042\n");
	return 0;
}
