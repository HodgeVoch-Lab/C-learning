#include<stdio.h>
//使用指针作为函数参数
void change(int *p)
{
    *p=100;
}

//使用指针实现原地反转一个数组
void reverse(int *p,int n)
{
    for(int i=0;i<(double)(n-1)/2;i++)
    {
        int temp=*(p+i);
        *(p+i)=*(p+n-1-i);
        *(p+n-1-i)=temp;
        
    }
}




int main(){

int a=1;
change(&a);
printf("%d",a);



return 0;
}