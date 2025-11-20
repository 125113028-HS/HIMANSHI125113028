#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    FILE* fp;
    fp=fopen("file.txt", "r");
    if(fp==NULL) {
        printf("Error Opening File.");
        return 1;
    }
    float n,sum=0;
    int count=0;
    while(fscanf(fp, "%f", &n)==1) {
        sum+=n;
        count++;
    }
    fclose(fp);
    printf("The sum is %.1f and average is %.1f", sum, sum/n);
    return 0;
}