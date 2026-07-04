#include<stdio.h>
#include<stdbool.h>
int main(){
    typedef struct date{
        int day;
        int month;
        int year;
    }date;
    date a,b;
    a.day=4;
    a.month=2;
    a.year=2007;
    b.day=9;
    b.month=9;
    b.year=2008; 
    bool flag=true;
    if(a.day!=b.day)flag =false;
    if(a.month!=b.month)flag =false;
    if(a.year!=b.year)flag =false;
     
    if(flag==true)printf("the dates are same\n");
    else printf("the dates are not same\n");
    date c;
    c=a;
    bool hr=true;
    if(a.day!=c.day)hr =false;
    if(a.month!=c.month)hr =false;
    if(a.year!=c.year)hr =false;
    if(hr==true)printf("the dates are same:");
    else printf("the dates are not same");
    return 0;
}