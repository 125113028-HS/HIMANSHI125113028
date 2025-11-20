#include<stdio.h>
int avgArray(int a[], int n) {
    int sum=0;
    float avg;
    for(int i=0;i<n;i++) {
        sum+=a[i];
    }
    avg=sum/n;
    return avg;
}
void enterArr(int a[], int n) {
    for(int i=0;i<n;i++) {
        scanf("%d", &a[i]);
    }
}
int main() {
    printf("Himanshi 125113028\n\n");
    int n;
    printf("Enter the number of elements:");
    scanf("%d", &n);
    int a[n];
    enterArr(a,n);
    avgArray(a,n);
    printf("The average is %.1f", avgArray(a,n));
    return 0;
}