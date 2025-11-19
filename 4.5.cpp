#include <stdio.h>
struct Student {
    int id;
    float marks;
};

int main() {
    struct Student s1;
    struct Student *ptr = &s1;

    ptr->id = 123;
    ptr->marks = 92.5;
    printf("Student ID: %d\n", ptr->id);
    printf("Student Marks: %.2f\n", ptr->marks);
    printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
    return 0;
}

