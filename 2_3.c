 #include <stdio.h>
 int main() {
    printf("Himanshi 125113028\n");
    int n,temp;
    printf("Enter the number of elements:");
    scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++) {
        scanf("%d", &a[i]);
    }
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-1;j++) {
            if(a[j]>a[j+1]) {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }  
    printf("Sorted array in assending order:\n");
    for(int i=0;i<n;i++) {
        printf("%d ", a[i]);
    }
    return 0;
 }