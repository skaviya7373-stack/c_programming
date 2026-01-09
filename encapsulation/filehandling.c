#include<stdio.h>
int main(){
    FILE *fp;
    char s[100];
    char c;
    

    fp = fopen("test.txt","w");
    fputs("hello world",fp);
    fputc('f',fp);
    fclose(fp);

}