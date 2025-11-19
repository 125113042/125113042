#include<stdio.h>
int Gcd(int m,int n){
	int gcd=0;
	for(int i=2;i<=m;i++){
		if((m%i==0)&&(n%i==0)){
			gcd=i;
		return gcd;}
	}
	 return gcd; }
int main() {
	int n1,n2;
	printf("enter numbers n  ");
	scanf("%d %d",&n1,&n2);
	printf("the gcd of n1 and n2 is %d:",Gcd(n1,n2));
	printf("\nName: Vanshika Sharma\n");
	printf("Roll no:125113042\n");
	return 0;
}
