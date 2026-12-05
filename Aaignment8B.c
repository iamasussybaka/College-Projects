#include<stdio.h>
#include<string.h>
int main()
{
char n[50];
char en[100];
int i;
printf("Enter your name full name to generate an email adress : ");
scanf("%[^\n]s",&n);
for (i=0;n[i]!='\0';i++)
{
    if(n[i]==' ')
    {
        printf("*");
        strncpy(en,n,i);
        en[i]='\0';
        strlwr(en);
    }

}

printf("Your email adress is : %s@college.edu",en);
return 0;
}