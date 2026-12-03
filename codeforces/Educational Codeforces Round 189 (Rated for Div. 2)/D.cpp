#include <bits/stdc++.h>
using namespace std;
using ll=long long;

const ll MOD=998244353;
ll mod(ll R,ll rem)
{
    if(R<rem) return 0;
    return(R-rem)/4+1;
}

void solve()
{
    ll n,x;
    cin>>n>>x;
    ll a0=(1+mod(x-1,3)%MOD)%MOD;
    ll r0=(mod(n,3)%MOD-mod(x-1,3)%MOD+MOD)%MOD;
    ll a1=mod(x-1,1)%MOD;
    ll r1=(mod(n,1)%MOD-mod(x-1,1)%MOD+MOD)%MOD;

    ll ans=(a0*r0)%MOD+(a1*r1)%MOD;
    ans%=MOD;
    cout<<ans<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}