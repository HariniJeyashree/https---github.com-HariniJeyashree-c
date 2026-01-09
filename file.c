#include<stdio.h>
#include<string.h>

int main(){
    FILE *fp;
    char s[100];
    char c;

    fp = fopen("file.txt", "w");
    fputs("Hello, World! ", fp);
    fputc('H', fp);
    fclose(fp);
    
    fp = fopen("file.txt", "r");
    fgets(s, 100, fp);
    printf("%s\n", s);
    fclose(fp);

    fp = fopen("file.txt", "a");
    fputs(" Appending this line.", fp);
    fclose(fp);

    fp = fopen("file.txt", "r+");
    fseek(fp, 0, SEEK_SET);
    fputs("C Programming ", fp);
    fprintf(fp,"Modified file content:\n");
    fclose(fp);
}