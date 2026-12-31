#include<stdio.h>
int main(){

    int num1;
    int num2;
    printf("请输入两个数字：");

    scanf("%d+%d",&num1,&num2); //必须要加上取地址符号 &
                              //格式串里的"普通字符"必须原样输入                      



    printf("num1=%d,num2=%d",num1,num2);


    return 0;
}