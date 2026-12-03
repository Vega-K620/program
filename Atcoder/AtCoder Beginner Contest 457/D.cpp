#include <bits/stdc++.h>
using namespace std;
using ll=long long;

ll n,k;
vector<ll> a;
bool check(ll x)
{
        ll need=0;
        for(int i=0;i<n;i++)
        {
            if(a[i]>=x)
            continue;
            ll diff=x-a[i];
            ll add=(diff+i)/(i+1);
            need+=add;
            if(need>k)
            return false;
        }
        return need<=k;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cin>>n>>k;
    a.resize(n);
    for(int i=0;i<n;i++)
    cin>>a[i];

    ll lo=0,hi=2e18;
    while(lo<hi)
    {
        ll mid=(lo+hi+1)/2;
        if(check(mid))lo=mid;
        else hi=mid-1;
    }
    cout<<lo<<'\n';
    return 0;
}