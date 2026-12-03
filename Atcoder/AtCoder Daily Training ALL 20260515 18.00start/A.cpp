#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ll getpow(ll a,ll b)
{
    ll ans=1;
    while(b--)
    {
        ans*=a;
    }
    return ans;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll a,b;
    cin>>a>>b;
    ll ans=getpow(a,b);
    cout<<ans<<"\n";
    return 0;
}