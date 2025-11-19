#include<stdio.h>
struct Employee{
	char name[50];
	int basic;
	int DA;
	int HRA;
};
int main () {
int n;
printf("Enter the number of employees: ");
scanf("%d",&n);
struct Employee e[n];
for (int i=0;i<n;i++){
printf("Enter employee name: ");
scanf("%s",e[i].name);
printf("Enter basic : ");
scanf("%d",&e[i].basic);
printf("Enter DA: ");
scanf("%d",&e[i].DA);
printf("Enter HRA: ");
scanf("%d",&e[i].HRA);}

for (int i=0;i<n;i++){
	printf("Gross salary for employee %d is %d\n",i+1,e[i].basic+e[i].DA+e[i].HRA);}
	
	printf("Name : Vanshika\n");
	printf("Roll No: 125113042\n");
return 0;
}
