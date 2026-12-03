#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    ll n;
    cin>>n;
    vector<ll> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    for(ll i=n-2;i>=0;i--)
    {
        if(num[i]+num[i+1]>num[i])
        {
            num[i]=num[i]+num[i+1];
        }
    }
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        if(num[i]>0)
        ans++;
    }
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