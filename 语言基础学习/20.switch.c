#include<stdio.h>
int main(){

printf("请输如指令：");

int num;
scanf("%d",&num);

switch(num){
    case 0:
        printf("start");
        break;

    case 1:
        printf("end");
        break;
    
    
    default:
        printf("invaid commond");
        break;
}

    return 0;
}



