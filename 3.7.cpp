#include <stdio.h>
struct Date {
    int day;
    int month;
    int year;
};
struct Student {
    char name[50];
    int rollNumber;
    struct Date dob;
};
int main() {
    struct Student s; 
    printf("Enter student's name: ");
    scanf("%s", s.name);
    printf("Enter student's roll number: ");
    scanf("%d", &s.rollNumber);
    printf("Enter student's date of birth: ");
    scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);
    printf("Student Information\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.rollNumber);
    printf("Date of Birth: %d/%d/%d\n", s.dob.day, s.dob.month, s.dob.year);
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
return 0;
}
