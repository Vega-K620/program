#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    ll n,x1,x2,k;
    cin>>n>>x1>>x2>>k;
    if(n<=3)
    {
        cout<<1<<"\n";
    }
    else
    {
        ll minnum=1e18;
        minnum=min(n-abs(max(x1,x2)-min(x1,x2)),abs(x1-x2));
        ll ans=minnum+k;
        cout<<ans<<"\n";
    }
}

int main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}