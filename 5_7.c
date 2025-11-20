#include <stdio.h>
void matrixSum(int a[3][3], int b[3][3], int sum[3][3]) {
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            sum[i][j]=a[i][j]+b[i][j];
        }
    }
}
int main() {
    printf("Himanshi 125113028\n\n");
    int a[3][3], b[3][3];
    printf("\nMatrix A\n");
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            scanf("%d", &a[i][j]);
        }
        printf("\n");
    }
    printf("\nMatrix B\n");
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            scanf("%d", &b[i][j]);
        }
        printf("\n");
    }
    int res[3][3];
    matrixSum(a, b, res);
    printf("\nResultant Matrix:\n");
     for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }
    return 0;
}