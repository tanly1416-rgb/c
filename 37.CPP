#include<stdio.h>
int main()
{
FILE * fp;
char text[100];
fp = fopen("dat . txt","a");
printf("enter text to append:");
gets(text);
fputs(text,fp);
fclose(fp);
printf("data appended successfully.");
return 0;
}