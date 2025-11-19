#include<stdio.h>
struct student{
  int roll_no;
  char name[50];
  float marks;  
};
int main() {
	int n,maxmarks=0,I;
	printf("Enter number of student:");
	scanf("%d",&n);
	struct student s[n];
	for(int i=0;i<n;i++){
	printf("Enter name: ");
	scanf("%s",s[i].name);
	printf("Enter roll_no");
	scanf("%d",&s[i].roll_no);
	printf("Enter marks");
	scanf("%f",&s[i].marks);}
	for(int i=0;i<n;i++) {
		if(s[i].marks>maxmarks){
			maxmarks=s[i].marks;
			I=i;
		} }
	printf("Student Details with highest marks: \n");
	printf("Name:%s\nroll_no%d\nmarks%.2f\n",s[I].name,s[I].roll_no,s[I].marks);
	printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}

