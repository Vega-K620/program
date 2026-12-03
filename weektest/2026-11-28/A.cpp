#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    int ans=0;
    int sum=0;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        sum+=num[i];
        ans+=num[i]*num[i]*(n-1);
    }
    for(int i=0;i<n;i++)
    {
        ans-=num[i]*(sum-num[i]);
    }
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}