#include<stdio.h>//main() ak j var aavse bija fuction unlimited var lakhi skiye
void england(){
    printf("you are in england\n");
    return;
}
void australia(){
    printf("you are in australia\n");
    england();//calling england
    return;
}
void india(){//aus print thse ana mate aus upr joia.
    printf("you are in india\n");
    australia();//calling australia
    return;
}
int main(){// function j print karavanu 6 A a main function ni upr hovu joia.
    india();//calling india
    
    return 0;
}