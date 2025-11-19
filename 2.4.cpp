#include <stdio.h>
int main() {
    int n,count=1;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    int arr[n];
    int freq[n];
    for (int i=0;i<n;i++){
        printf("Enter element %d: ",i+1);
        scanf("%d",&arr[i]);
        freq[i]=0;
    }
for (int i=0;i<n;i++){
	if (freq[i]==1){
		continue;}
	for (int j=i+1;j<n;j++){
		if (arr[i]==arr[j]){
			freq[j]=1;
			count++;}
	}
	printf("The frequency of %d is %d \n",arr[i],count);
	count=1;
}
printf("Name : Vanshika\n");
printf("Roll No: 125113042\n");
return 0;
}
    
    
