#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n");
    int m,n;
    printf("Enter the number of rows:");
    scanf("%d", &m);
    printf("Enter the number of columns:");
    scanf("%d", &n);
    int a[m][n],b[m][n];
    printf("Matrix a\n");
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            printf("Enter the element a%d%d:", i+1,j+1);
            scanf("%d", &a[i][j]);
        }
    }
    printf("Matrix b\n");
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            printf("Enter the element b%d%d:", i+1,j+1);
            scanf("%d", &b[i][j]);
        }
    }
    int sum[m][n];
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            sum[i][j]=a[i][j]+b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}