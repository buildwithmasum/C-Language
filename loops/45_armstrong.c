#include<stdio.h>
int main()
{
    int i,sum,armstrongnum;
    for( i=1;i<=500;i++)
    {
        sum=0;
       while(i!=0){ 
        int ld=i%10;
        sum =sum+(ld*ld*ld);
        i=i/10;
        }
        
         if(i==sum){
            printf("%d\n",armstrongnum);
        }
    }
   
        
    return 0;
}