#include<stdio.h>
void main(){int i=0,j=0;
    int arr[4][2]={1,55,6,45,3,34,4,45};

            printf("roll no.       marks\n");
    for(i=0;i<4;i++){
        for(j=0;j<2;j++){
            printf("%d               ",arr[i][j]);
        }
        printf("\n");
    }
}