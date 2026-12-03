#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    map<int,int> num;
    int sum=0,maxnum=0,val=0;
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;
        sum+=a;
        num[a]++;
        if(num[a]>maxnum)
        {
            maxnum=num[a];
            val=a;
        }
    }
    int cnt=n-maxnum;
    if (maxnum<=cnt+1)
    {
        cout<<sum<<"\n";
    }
    else
    {
        int tempsum=sum-maxnum*val;
        int ans=tempsum+(cnt+2)*val;
        cout<<ans<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}