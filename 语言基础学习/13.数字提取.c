#include<stdio.h>
int main (){

int n=357;
int a=n%10;
int b=((int)n/10)%10;
int c=((int)n/100)%10;

printf("个位：%d\n",a);
printf("十位：%d\n",b);
printf("百位：%d\n",c);

    return 0;

}