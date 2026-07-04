#include<stdio.h>
#include<string.h>
typedef struct pokemon{//global declaration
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
    //int* x-->address of integer value
    pokemon* x=&pikachu;
    printf("%p\n",&pikachu.hp);
    printf("%p\n",&pikachu.attack);
    printf("%p\n",&pikachu.speed);
    printf("%p\n",&pikachu.tier);
    printf("%p\n",x);
    (*x).hp=80;//accessin structure variables using pointers
    printf("%d",(*x).hp);
    return 0;
}