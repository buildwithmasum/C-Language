#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[50];
        int no0fpages;
        float price;
    }a,b,c;
    a.no0fpages=100;
    a.price=412;
    strcpy(a.name,"secret seven");
    printf("%d %f %s",a.no0fpages,a.price,a.name);
    printf("\n");
    b.no0fpages=200;
    b.price=4135;
    strcpy(b.name,"secret six");
    printf("%d %f %s",b.no0fpages,b.price,b.name);
return 0;
}