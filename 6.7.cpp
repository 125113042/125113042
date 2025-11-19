#include<stdio.h>
int main(){
	FILE*fp;
	fp=fopen("file.txt","r");
	if(fp==NULL){
		printf("Error in opening file");
	return 1; }
	float num,sum = 0;
    int count = 0;

    while (fscanf(fp, "%f", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fp);
    printf("the sum is %.1f and average is %0.1f",sum,sum/count);
    printf("\nName : Vanshika\n");
	printf("Roll No: 125113042\n");
    return 0;}
