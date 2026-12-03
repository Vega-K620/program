#include<bits/stdc++.h>
using namespace std;
using ll=long long;

bool check(ll mid,const vector<ll>& human,ll m)
{
    ll sum=0;
    for(ll a:human)
    {
        sum+=min((ll)a,mid);
    }
    return sum<=m;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll n,m;
    cin>>n>>m;
    vector<ll> human(n);
    ll sum=0;
    ll maxhuman=0;
    for(int i=0;i<n;i++)
    {
        cin>>human[i];
        sum+=human[i];
        maxhuman=max(maxhuman,human[i]);
    }
    if(sum<=m)
    {
        cout<<"infinite"<<"\n";
    }
    else
    {
        ll l=0,r=maxhuman;
        ll ans=0;
        while(l<=r)
        {
            ll mid=l+(r-l)/2;
            if(check(mid,human,m))
            {
                ans=mid;
                l=mid+1;
            }
            else
            {
                r=mid-1;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}