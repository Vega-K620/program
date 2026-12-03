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
        p[i].second=num;
    }
    sort(p.begin(),p.end(),cmp);

    for(int i=1;i<n;i++)
    {
        p[i].second+=p[i-1].second;
    }
    p[n+1].second=p[n].second;
    // for(auto i:p)
    // {
    //     cout<<i.first<<" "<<i.second<<"\n";
    // }
    int q;
    cin>>q;
    while(q--)
    {
        ll l,r;
        cin>>l>>r;
        ll num1=0,num2=0;
        for(int i=1;i<n+2;i++)
        {
            if(p[i].first>l)
            {
                num1=p[i-1].second;

                break;
            }
        }
        for(int i=1;i<n+2;i++)
        {
            if(p[i].first>r)
            {
                num2=p[i-1].second;

                break;
            }
        }
        cout<<(num2-num1+MOD)%MOD<<"\n";
        // ll ans=num2-num1;
        // cout<<(ans+MOD)%MOD<<"\n";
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