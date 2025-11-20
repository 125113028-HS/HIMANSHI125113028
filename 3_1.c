#include <stdio.h>
struct student{
    int roll_no;
    char name[20];
    float marks;
};
int main() {
    printf("Himanshi 125113028\n");
    struct student s;
    printf("Enter student's details:\n");
    printf("Enter name:");
    gets(s.name);
    printf("Enter roll no.:");
    scanf("%d", &s.roll_no);
    printf("Enter the marks:");
    scanf("%f", &s.marks);
    
    printf("%s\n", s.name);
    printf("%d\n", s.roll_no);
    printf("%f", s.marks);
    return 0;
}