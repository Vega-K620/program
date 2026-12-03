#include<iostream>
using namespace std;
int main()
{
    int n;cin>>n;
    int num[100005];
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    for(int i=n;i>=1;i--)
    {
        num[i]=num[i]-num[i-1];
    }
    int m;
    cin>>m;
    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        num[a-1]+=c;
        num[b]-=c;
    }
    for(int i=1;i<=n;i++)
    {
        num[i]=num[i]+num[i-1];
    }
    for(int i=0;i<n;i++)
    {
        cout<<num[i]<<' ';
    }
}