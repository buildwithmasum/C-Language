#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
    }pokemon;
    typedef struct legendarypokemon{
        pokemon normal;//nesting
        char ability[20];

    }legendarypokemon;
    legendarypokemon mewto;
    strcpy(mewto.ability,"pressure");
    mewto.normal.hp=150;
    mewto.normal.attack=180;
    mewto.normal.speed=180;
    mewto.normal.tier='s';

}
