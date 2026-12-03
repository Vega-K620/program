#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll n,m;
    cin>>n>>m;
    vector<pair<ll,ll>> place(m+1);
    for(ll i=0;i<m;i++)
    {
        ll a,b;
        cin>>a>>b;
        place[i]={a,b};
    }
    set<pair<ll,ll>> use;
    for(ll i=0;i<m;i++)
    {
        use.insert(place[i]);
        if(place[i].first+2>0&&place[i].first+2<=n&&place[i].second+1>0&&place[i].second+1<=n)
        use.insert({place[i].first+2,place[i].second+1});
        if(place[i].first+1>0&&place[i].first+1<=n&&place[i].second+2>0&&place[i].second+2<=n)
        use.insert({place[i].first+1,place[i].second+2});
        if(place[i].first-1>0&&place[i].first-1<=n&&place[i].second+2>0&&place[i].second+2<=n)
        use.insert({place[i].first-1,place[i].second+2});
        if(place[i].first-2>0&&place[i].first-2<=n&&place[i].second+1>0&&place[i].second+1<=n)
        use.insert({place[i].first-2,place[i].second+1});
        if(place[i].first-2>0&&place[i].first-2<=n&&place[i].second-1>0&&place[i].second-1<=n)
        use.insert({place[i].first-2,place[i].second-1});
        if(place[i].first-1>0&&place[i].first-1<=n&&place[i].second-2>0&&place[i].second-2<=n)
        use.insert({place[i].first-1,place[i].second-2});
        if(place[i].first+1>0&&place[i].first+1<=n&&place[i].second-2>0&&place[i].second-2<=n)
        use.insert({place[i].first+1,place[i].second-2});
        if(place[i].first+2>0&&place[i].first+2<=n&&place[i].second-1>0&&place[i].second-1<=n)
        use.insert({place[i].first+2,place[i].second-1});
    }
    cout<<n*n-use.size()<<"\n";
    return 0;
}