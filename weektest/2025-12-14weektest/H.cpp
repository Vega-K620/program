#include<iostream>
using namespace std;
int main()
{
    int n,m,num[100005],a,b;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    for(int i=2;i<=n;i++)
    {
        num[i]=num[i]+num[i-1];
    }
    cin>>m;
    for(int i=0;i<m;i++)
    {
        cin>>a>>b;
        cout<<num[b]-num[a-1]<<"\n";
    }
}