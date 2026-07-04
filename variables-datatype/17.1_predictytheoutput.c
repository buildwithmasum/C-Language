#include<stdio.h>
int main()
{
    int i=2;
    int j =3;
    int k=i/j*j;
    int l=j/i*i;
    float a=i/j*j;
    float b=j/i*i;
    printf("%d %d %f %f",k,l,a,b);
    return 0;
}