#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,x;
    cin>>n>>x;
    int persum=0,maxnum=0,temp=-1,ttsum=0;
    for(int i=1;i<=n;i++)
    {
        int a;
        cin>>a;
        maxnum=max(maxnum,a);
        ttsum+=maxnum;
        if(temp==-1&&a>x)
        temp=i;
        if(temp==-1)
        {
            cout<<x*(i+1)<<" ";
        }
        else
        {
            persum+=maxnum;
            int ans1=temp*x+persum;
            int ans2=ttsum+maxnum;
            cout<<max(ans1,ans2)<<" ";
        }
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}