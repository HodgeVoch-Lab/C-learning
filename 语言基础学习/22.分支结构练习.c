#include<stdio.h>
int main(){

//判断闰年

printf ("请输入一个整数年份,以enter结束:");
int year;
scanf("%d",&year);
if(year>=0 &&year%4==0)
{
    if(year%400==0)
    {
        printf("闰年\n");
    }
    
    else if(year%100 != 0)
    {
        printf("闰年\n");
    }
    
    else
    {
        printf("平年\n");
    }
}

else 
{
printf("平年\n");
}


//简易计算器

printf("请输入计算式:");
double a,b;
char ch;
scanf("%lf %c %lf",&a,&ch,&b);
 
if (ch=='/'&& b==0)
{
printf("除数为零");
}

else if (ch=='+'||ch=='-'||ch=='*'||ch=='/')
{
    switch(ch)
    {
        case'+':
                printf("a+b=%.2lf",a+b);
                break;

        case'-':

                printf("a-b=%.2lf",a-b);
                break;


        case'*':
                printf("a*b=%.2lf",a*b);
                break;


        case'/':
                printf("a/b=%.2lf",a/b);
                break;
    }   
}

else{
    printf("运算符非法");
}
    return 0;
}


