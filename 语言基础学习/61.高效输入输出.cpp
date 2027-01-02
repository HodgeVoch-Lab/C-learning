#include<iostream>
using namespace std;
int main()
{

    //关闭同步与解除绑定
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

int n;
cin>>n;
long long sum=0;


for(int i=0;i<n;i++)
{
    long long x;
    cin>>x;
    sum+=x; 
}
    return 0;
}