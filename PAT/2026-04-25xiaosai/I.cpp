#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll MOD=1e9+7;

bool cmp(pair<ll,ll> a,pair<ll,ll> b)
{
    return a.first<b.first;
}

void solve()
{
    int n;
    cin>>n;
    vector<pair<ll,ll>> p(n+2);
    p[0]={-1*(1e9+7),0};
    p[n+1]={1e9+7,0};
    for(int i=1;i<=n;i++)
    {
        ll id;
        cin>>id;
        p[i].first=id;
    }
    for(int i=1;i<=n;i++)
    {
        ll num;
        cin>>num;
        p[i].second=(num%MOD+MOD)%MOD;
    }
    sort(p.begin(),p.end(),cmp);

    for(int i=1;i<n+1;i++)
    {

        p[i].second+=p[i-1].second;
        p[i].second%=MOD;
    }
    p[n+1].second=p[n].second;
    // for(auto i:p)
    // {
    //     cout<<i.first<<" "<<i.second<<"\n";
    // }
    vector<ll> id;
    for(int i=0;i<p.size();i++)
    id.push_back(p[i].first);
    int q;
    cin>>q;
    while(q--)
    {
        ll l,r;
        cin>>l>>r;
        ll num1=0,num2=0;
        ll find1=upper_bound(id.begin(),id.end(),l)-id.begin();
        ll find2=upper_bound(id.begin(),id.end(),r)-id.begin();
        num1=p[find1-1].second;
        num2=p[find2-1].second;
        // cout<<num1<<" "<<num2<<"\n";
        cout<<(num2-num1+MOD)%MOD<<"\n";
    }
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