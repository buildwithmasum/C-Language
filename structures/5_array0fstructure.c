#include<stdio.h>
int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
    }pokemon;
    pokemon arr[3];
    for(int i=0;i<3;i++){
        printf("enter hp:");
       scanf("%d",&arr[i].hp);
        printf("enter speed:");
        scanf("%d",&arr[i].speed);
        printf("enter attack:");
      scanf("%d",&arr[i].attack);
        printf("enter tier:");
        scanf("  %c",&arr[i].tier);
    }
    for(int i=0;i<3;i++){
        printf("\\nhp=%d\nspeed=%d\nattack=%d\ntier=%c\n\n",arr[i].hp,arr[i].speed,arr[i].attack,arr[i].tier);
       
    }


}