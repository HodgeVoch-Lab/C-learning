#include<stdio.h>
#include<string.h>

int main(){

//字符串的初始化
char str1[6]={'H','e','l','l','o','\0'};
char str2[6]="Hello"; //注意必须多出一个位置用来存储 \0
char str3[]="Hello";


//输出字符串
printf("%s\n",str3); //遇到\0直接结束 


//输入字符串
char str4[20];
scanf("%s",str4);  //%s 遇到空格、换行等空白字符会停止读取
printf("%s\n",str4);

//fgets 输入带有空格的字符串
char str5[100];
fgets(str5,sizeof(str5),stdin);
printf("%s",str5);

//字符串长度与数组大小

char str6[10] = "Hello";
printf("%zu\n", sizeof(str6));
printf("%zu\n", strlen(str6));




    return 0;
}



