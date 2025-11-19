#include<stdio.h>
struct Student{
	int roll;
	char name[50];
	float marks;
};
int main(){
int n;
printf("Enter the number of students: ");
scanf("%d",&n);
struct Student s[n];
for (int i=0;i<n;i++){
printf("Enter student name: ");
scanf("%s",s[i].name);
printf("Enter student roll_no: ");
scanf("%d",&s[i].roll);
printf("Enter student marks: ");
scanf("%f",&s[i].marks);}

    for (int i= 0;i<n-1;i++) {
        for (int j=0;j<n-i-1;j++){
            if (s[j].roll>s[j+1].roll) {
                struct Student temp= s[j];
                s[j] = s[j+1];
                s[j+1] = temp;}
				}
    }
printf("Sorted records:\n");
    for (int i=0; i<n;i++) {
        printf("Roll: %d    Name: %s\n", s[i].roll,s[i].name);
    }
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
return 0;
}
