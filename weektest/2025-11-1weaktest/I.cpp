#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;
    cin>>n;
    long long sum=0,num=1;
    for(int i=1;i<=n;i++)
    {
        num=1;
        for(int j=1;j<=i;j++)
        {
            num*=j;
        }
        sum+=num;
    }
    cout<<sum;
}