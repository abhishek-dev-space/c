#include <stdio.h>
int main()
{
    char str[20];
    FILE *fp;
    fp=fopen("text.txt","a");
    printf("enter name");
    gets(str);
    fputs(str,fp);
    fclose(fp);
    return 0;
}