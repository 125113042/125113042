#include<stdio.h>
#include<string.h>
int main(){
	int word=0,lines=0,chars=0;
	FILE*fp;
	char line[50];
    fp=fopen("file.txt","r");
    if(fp==NULL){
    	printf("Error in opening file");
	}
	while(fgets(line,sizeof(line),fp)!=NULL){
		lines++;}
		chars+=strlen(line);
		for(int i=0;i<strlen(line);i++) {
		if(line[i]==' '||line[i]=='\n')
		word++;
		}
		printf("Number of lines:%d\n Words:%d\n characters:%d\n",lines,word,chars);
		fclose(fp);
	printf("\nName : Vanshika\n");
	printf("Roll No: 125113042\n");
		return 0;
	}
