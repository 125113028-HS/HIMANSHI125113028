#include <stdio.h>
void copyString(char *s, char *c) {
    int temp;
    while(*s!='\0') {
        *c=*s;
        c++;
        s++;
    }
    *c='\0';
}
int main() {
    char str[]= "I am Himanshi!";
    int n=sizeof(str)/sizeof(str[0]);
    printf("Original string=%s\n", str);
    char copied[n]; 
    copyString(str,copied);
    printf("Copied String=%s", copied);
    return 0;
}