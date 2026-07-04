#include<stdio.h>
#include<string.h>
int main(){
typedef struct cricketer{
    char name[20];
    int age;
    int no0fmatches;
    float avg;


}cricketer;
   cricketer c[5];
   for(int i=0;i<5;i++){
    printf("enter name:");
   scanf("%[^\n]%*c",c[i].name);
    printf("enter age of cricketer:");
    scanf(" %d",&c[i].age);
    printf("enter no of matches that he played:");
    scanf(" %d",&c[i].no0fmatches);
    printf("enter his batting average:");
    scanf(" %f",&c[i].avg);
   }
   for(int i=0;i<5;i++){
    printf("\n\nname=%s\nage=%d\nno0fmatches=%d\nbatting average=%f",c[i].name,c[i].age,c[i].no0fmatches,c[i].avg);

   }
   return 0;


   
}