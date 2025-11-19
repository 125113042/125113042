#include<stdio.h>
int main() {
	int l;
	printf("Array length: ");
	scanf("%d",&l);
	int arr[l];
	
	for(int i=0;i<l;i++) {
    printf("Enter elements %d:",i+1);
    scanf("%d",&arr[i]);}
    
    int *ptr=arr;
    for(int i=0;i<l;i++) {
    	printf("%d", *(ptr+i));
	}
	printf("\nName: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
    return 0; 
    }
