#include<stdio.h>
#include<string.h>
int main(){
    char str[20];
    int i,j;
    printf("enter string:");
    gets(str);
    //for reverse
    int length=strlen(str);
    printf("%d",length);
    for( i=0,j=length-1;i<=j;i++,j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    puts(str);
    return 0;

}