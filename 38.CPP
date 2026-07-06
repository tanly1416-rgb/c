#include<stdio.h>
int main()
{
FILE * fp;
char ch;
int count=0;
fp = fopen("datatxt","r");
while((ch = fgetc(fp)) !=EOF)
count++;

fclose(fp);
printf("number of character =%d",count);
return 0;
}