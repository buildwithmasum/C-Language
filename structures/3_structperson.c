#include<stdio.h>
#include<string.h>
int main(){
    struct person{
    char name[20];
    int salary;
    int age;
    };
    struct person a;
    strcpy(a.name,"ramesh");
    a.salary=35000;
    printf("%s %d\n",a.name,a.salary);

    struct person b;
    b.salary=50000;
    b.age=67;
    printf("%d %d",b.salary,b.age);
    return 0;

}