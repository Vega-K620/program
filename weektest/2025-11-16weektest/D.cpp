#include<iostream>
using namespace std;
int num_s[40];
int shulie(int num)
{
    num_s[0]=0;
    num_s[1]=1;
    for(int i=3;i<=num;i++)
    {
        num_s[i]=num_s[i-1]+num_s[i-2];
    }
    return num_s[num];
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int num;
    cin>>num;
    shulie(num+1);
    cout<<num_s[num+1];
}