#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n");
    int a[]={3,4,5,10};
    int mx=a[0];
    for(int i=0;i<4;i++) {
        if(mx<=a[i]) mx=a[i];
    }
    printf("%d  ", mx);
    
}