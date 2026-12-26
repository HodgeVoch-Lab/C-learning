#include<stdio.h>
int main (){

char a=10;
char b=20;

int c=a+b;
printf("%zu\n",sizeof(a));
printf("%zu\n",sizeof(b));
printf("%zu\n",sizeof(a+b));//进行运行后类型会被转化为int

char ch='A';
printf("%d",ch);

    return 0;
}