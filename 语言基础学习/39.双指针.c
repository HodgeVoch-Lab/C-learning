#include<stdio.h>


//使用二级指针更改一级指针的指向
void change(int **qq,int *q)
{
    *qq=q;
}


int main(){

int a=1;
int b=10;
int *q=&a;
printf("%d\n",*q);
printf("更改q的指向\n");
change(&q,&b);
printf("%d",*q);



    return 0;
}