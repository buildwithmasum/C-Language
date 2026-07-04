#include <stdio.h>
#include <string.h>
void main()
{
    char str[50];
    // scanf("%s",str);//only the first word will be considered.
    gets(str); // entire sentence can be input.
    printf("input is :%s", str);
    // puts(str);
}