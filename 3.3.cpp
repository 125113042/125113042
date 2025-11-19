#include<stdio.h>
struct book{
  char name[50];
  int price;  
};
int main() {
	int n;
	printf("Enter number of book:");
	scanf("%d",&n);
	struct book b[n];
	for(int i=0;i<n;i++){
	printf("Enter book name: ");
	scanf("%s",b[i].name);
	printf("Enter book price");
	scanf("%d",&b[i].price);}
	for(int i=0;i<n;i++) {
		if(b[i].price>500){
	printf("book with high price: \n");
	printf("book name:%s\nprice%d\n",b[i].name,b[i].price);}}

	printf("Name: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}

