#include<stdio.h>
struct Employee{
	char name[50];
	int ID;
    float salary;
};

int EmployeeDetails(struct Employee emp) {
    printf("Employee Details\n");
    printf("ID: %d\n", emp.ID);
    printf("Name: %s\n", emp.name);
    printf("Salary: %.2f\n", emp.salary);
    return 0;
}
int main() {
    struct Employee emp1;
printf("Enter employee name: ");
scanf("%s",emp1.name);
printf("Enter ID: ");
scanf("%d",&emp1.ID);
printf("Enter salary: ");
scanf("%f",&emp1.salary);
EmployeeDetails (emp1);
    	
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
return 0;
}
