#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    int a[]={98,65,47,83,23};
    int n=sizeof(a)/sizeof(a[0]);
    int *ptr=a;
    for(int i=0;i<n;i++) {
       printf("%d ", *(ptr+i));
    }
   return 0;
}