#include<stdio.h>
int main(){
	FILE*fp;
	char line[50];
    fp=fopen("file.txt","r");
    if(fp==NULL){
    	printf("Error in opening file");
	}
	while(fgets(line,sizeof(line),fp)!=NULL){
		printf("%s",line);}
	printf("\nName : Vanshika\n");
	printf("Roll No: 125113042\n");
		return 0;
	}
