#include <stdio.h>
 struct student {
    int roll_no;
    char name[20];
 };
 int main() {
    printf("Himanshi 125113028\n\n");
    struct student s[]= {{28,"Himanshi"}, {11,"Kritika"}, {73,"Alice"}};
    int n=sizeof(s)/sizeof(s[0]);
    printf("Original Student Record:\n");
    for(int i=0;i<n;i++) {
        printf("Roll number:%d\nName=%s\n\n", s[i].roll_no,s[i].name);
    }
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-i-1;j++) {
            if(s[j].roll_no>s[j+1].roll_no) {
                struct student temp;
                temp=s[j];
                s[j]=s[j+1];
                s[j+1]=temp;
            }
        }
    }
    printf("Sorted Student Record:\n");
    for(int i=0;i<n;i++) {
        printf("Roll number:%d\nName=%s\n\n", s[i].roll_no,s[i].name);
    }
    return 0;
 }