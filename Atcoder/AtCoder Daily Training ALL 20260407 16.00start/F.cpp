#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool cmp(ll a,ll b)
{
    return a>b;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<ll> b(n),w(m);
    for(int i=0;i<n;i++)
    cin>>b[i];
    for(int i=0;i<m;i++)
    cin>>w[i];
    sort(b.begin(),b.end(),cmp);
    sort(w.begin(),w.end(),cmp);

    ll ans=0;
    int last=min(n,m);
    for(int i=0;i<min(n,m);i++)
    {
        if(b[i]+w[i]>0&&w[i]>=0)
        {
            ans+=b[i]+w[i];
        }
        else
        {
            last=i;
            break;
        }
    }
    for(int i=last;i<n;i++)
    {
        if(b[i]>0)
        ans+=b[i];
        else
        break;
    }
    cout<<ans<<"\n";
    return 0;
}