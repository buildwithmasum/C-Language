#include<stdio.h>
#include<string.h>
typedef union pokemon{//only one member can be use at a time. 
    int hp;
    int speed;
    int attack;
    char tier;
}pokemon;
int main(){
    
    pokemon pikachu;
    pikachu.hp=60;
    pikachu.attack=70;
    pikachu.speed=10;
    pikachu.tier='A';
    
    
    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.attack);
    printf("%d\n",pikachu.speed);
    printf("%c\n",pikachu.tier);
    
   
    return 0;
}