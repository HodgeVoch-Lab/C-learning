#include<stdio.h>
#include<string.h>
int main(){


// 第2题｜手动计算字符串长度
// 输入一个字符串，不使用 strlen()，利用循环计算字符串长度。

char str[100];
scanf("%s",str);
int len=0;
for(int i=0;i<=99;i++)
{
    
    if (str[i]=='\0')
    {
        break;
    }
    len+=1;
}

printf("%d",len);


// 第3题｜字符统计
// 输入一行英文文本，分别统计：
// - 大写字母数量。
// - 小写字母数量。
// - 数字字符数量。
// - 空格数量。

// 使用ASCII码来判断

printf("请输入一段英文字符:");
char str1[100];
fgets(str1,sizeof(str1),stdin);  //scanf读到空白字符会发生中断
int A=0;//大写
int a=0;//小写
int n=0;//数字
int k=0;//空格

for(int i=0;i<=99;i++)
{
    if (str1[i]=='\0')
    {
        break;
    }//退出条件

    int num=str1[i];

    if(num==32) //空格的ASCII码
    {
        k+=1;
    }

    else if(num>=48 && num<=57)//数字判断
    {
        n+=1;
    }
    else if(num>=65 && num<=90)//大写字母判断
    {
        A+=1;
    }
    
    else if(num>=97 && num<=122)//小写字母判断
    {
        a+=1;
    }
}

printf("大写字母的个数:%d\n小写字母的个数:%d\n数字的个数:%d\n空格的个数:%d\n",A,a,n,k);




// 第4题｜回文字符串判断（进阶）
// 输入一个字符串，判断它是否为回文字符串，即正序和逆序完全相同的字符串。

char str3[100];
printf("请输入字符串:");
scanf("%s",str3);
int len=strlen(str3);

int e=0;//探针检测 


for(int i=0;i<(len-1)/2;i++) //只比较一半来优化算法
{
    if(str3[i] != str3[len-1-i])
    {
        printf("否\n");
        e=1;
        break;
    }
   
}
if(e==0)
{
    printf("是\n");
}






    return 0;

}