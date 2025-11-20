#include <stdio.h>
int stringLength(char *s) {
    int count=0;
    while(*s!='\0') {
        count++;
        s++;}
        return count;
}
int main() {
    printf("Himanshi 125113028\n\n");
    char str[]="Himanshi Sharma";
    stringLength(str);
    printf("The length of string %s is %d", str,stringLength(str));
    return 0;
}
