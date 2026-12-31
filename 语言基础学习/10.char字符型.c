#include<stdio.h>
int main (){

char A='A';

printf("%c\n",A);
printf("%d\n",A);//输出A的十进制ASCLL码

A=A+1;
printf("%c\n",A);//输出B

//G转g
//char ch='G'+32;
//printf("%c\n",ch);

char ch ='G';
ch=ch+('a'-'A');
printf("%c",ch);




    return 0;
}