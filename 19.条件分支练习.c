#include<stdio.h>
int main (){

int a,b,c;

printf("请分别输入a,b,c,使用空格分隔，enter结束：");
scanf("%d %d %d",&a,&b,&c);

if (a>c || b>c)
{
    if (a>b){
        printf("最大值是 a");
    }
    else{
        printf("最大值是 b");
    }
}

else {
printf("最大值是 c");
}

    return 0;
}







