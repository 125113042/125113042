#include <stdio.h>
void addMatrices(int a[3][3], int b[3][3], int res[3][3]){
    for (int i=0;i<3;i++) {
        for (int j=0;j<3;j++) {
            res[i][j] = a[i][j] + b[i][j];
        }
    }
}

int main() {
    int m1[3][3],m2[3][3],result[3][3];

    printf("Enter Matrix 1:\n");
    for (int i = 0; i <3; i++){
        for (int j=0;j<3; j++){
            scanf("%d", &m1[i][j]);}}

    printf("Enter Matrix 2:\n");
    for (int i=0;i<3; i++){
        {for (int j=0;j<3;j++)
            scanf("%d", &m2[i][j]);}}

    addMatrices(m1, m2, result);

    printf("Resultant Matrix:\n");
    for (int i=0;i<3;i++) {
        for (int j=0;j<3;j++)
            printf("%d ", result[i][j]);
        printf("\n");
    }
printf("\nName: Vanshika Sharma\n");
printf("Roll Number: 125113042 \n");
return 0;
}


