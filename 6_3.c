#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    FILE *fp;
    char text[50];
    printf("Enter the file name to be opened:");
    scanf("%s", text);
    fp=fopen(text, "r");
    if(fp==NULL) {
        printf("Error opening file.");
        return 1;
    }
   
    int characters=0, words=0, lines=0;
    char ch;
    while((ch=fgetc(fp))!=EOF) {
        characters++;
        if(ch=='\n' || ch=='\0') {
            lines++;
        }
        if(ch=='\t'|| ch=='\n'|| ch=='\0'|| ch==' ') {
            words++;
        }
    }
    if(characters>0) {
        lines++;
        words++;
    }
    printf("Total characters=%d\n", characters);
    printf("Total lines=%d\n", lines);
    printf("Total words=%d\n", words);
    fclose(fp);
    return 0;
}