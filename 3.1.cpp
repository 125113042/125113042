#include<stdio.h>
struct student{
  int roll_no;
  char name[50];
  float marks;  
};
int main() {
	struct student s;
	printf("Enter name: ");
	scanf("%s",s.name);
	printf("Enter roll_no:");
	scanf("%d",&s.roll_no);
	printf("Enter marks:");
	scanf("%f",&s.marks);
	printf("Student Details: \n");
	printf("Name:%s\nroll_no%d\nmarks%.2f\n",s.name,s.roll_no,s.marks);
	printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}

