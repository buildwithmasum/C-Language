#include<stdio.h>
#include<string.h>
int main(){
    char s1[]="hello";
    char s2[]="goppppod";
  int result  =strcmp(s1,s2);//contact s1 and s2 and store result in s1
    if(result==0)printf("strings are equal");
    if(result<0)printf("s1 is less than s2");
    else printf("s1 is greateer than s2");

}