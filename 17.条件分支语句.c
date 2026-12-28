#include <stdio.h>
int main(){

//判断奇偶数
int num;
printf("请输入整数:");
scanf("%d",&num);

if (num%2==0){
printf("这个数是偶数\n");
}

else{
printf("这个数是奇数\n");
}


//输出较大数字
int a,b;
printf("请输入两个整数，使用空格分隔，enter结束：");
scanf("%d %d",&a,&b);

if(a==b){
    printf("两个数相等");
}
else{
if (a>b){
    printf("较大数是：%d",a);
}

else
{
    printf("较大数是：%d",b);
}}

    return 0;
}