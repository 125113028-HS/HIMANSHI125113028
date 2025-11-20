#include <stdio.h>
struct date{
    int date;
    int month;
    int year;
};
struct student{
    int roll_no;
    struct date d;
};
int main() {
    printf("Himanshi 125113028\n");
    struct student s;
    s.roll_no=125113028;
    s.d.date= 06;
    s.d.month= 06;
    s.d.year= 2007;
    printf("Student Details:\n");
    printf("Roll no.= %d\n", s.roll_no);
    printf("DOB= %d/%d/%d", s.d.date, s.d.month,s.d.year);
    return 0;
}