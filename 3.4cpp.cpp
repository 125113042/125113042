#include<stdio.h>
int main() {
	int l;
	printf("Array length: ");
	scanf("%d",&l);
	int arr[l];
	int *p=arr;
	
	for(int i=0;i<l;i++) {
    printf("Enter elements %d:",i+1);
    scanf("%d",(p+i));}
    
    int largest=*p, smallest=*p;
    for(int i=0;i<l;i++) {
    	if(*(p+i)>largest) {
		largest=*(p+i);}
		if(*(p+i)<smallest){
		smallest=*(p+i);}
	}
    printf("The largest element is %d and smallest element is %d",largest,smallest);
    return 0; 
    }
