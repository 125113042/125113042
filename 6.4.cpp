#include<stdio.h>
#include<string.h>
int main(){
	FILE*fp1;
	FILE*fp2;
	char line[50];
	fp1=fopen("file.txt","r");
    fp2=fopen("file1.txt","w");
	if (fp1==NULL||fp2==NULL){
		printf("Error opening file");
	}
while(fgets(line,sizeof(line),fp1)!=NULL){
	for(int i=0;i<strlen(line);i++){
		fprintf(fp2,"%c",line[i]);
	}}
fclose(fp1);
fclose(fp2);
printf("Data copied\n");
printf("Name: Vanshika Sharma\n");
printf("Roll Number: 125113042 \n");
return 0;
}
