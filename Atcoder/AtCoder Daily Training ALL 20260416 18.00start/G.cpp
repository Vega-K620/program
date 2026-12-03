#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll n,l,r;
    cin>>n>>l>>r;
    vector<ll> a(n+1);
    for(int i=1; i<=n;i++)
    cin>>a[i];

    vector<ll> f(n+2,0),g(n+2,0);

    for (int i=1;i<=n;i++)
    {
        f[i]=min(i*l,f[i-1]+a[i]);
    }

    for(int i=n;i>=1;i--)
    {
        g[i]=min((n-i+1)*r,g[i+1]+a[i]);
    }

    ll ans=g[1];
    for(int i=0;i<=n;i++)
    {
        ans=min(ans,f[i]+g[i+1]);
    }

    cout<<ans<<endl;
    return 0;
}