#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,sum=0;
    cin>>n;
    vector<int> cake(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>cake[i];
        sum+=cake[i];
    }
    vector<int> dp1(n+1,0),dp2(n+1,0);
    for(int i=1;i<=n-1;i++)
    {
        dp1[i]=max(dp1[i-1]+cake[i],cake[i]);
        if(dp1[i]>=sum)
        {
            cout<<"NO"<<"\n";
            return;
        }
    }
    for(int i=2;i<=n;i++)
    {
        dp2[i]=max(dp2[i-1]+cake[i],cake[i]);
        if(dp2[i]>=sum)
        {
            cout<<"NO"<<"\n";
            return;
        }
    }    
    cout<<"YES"<<"\n";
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