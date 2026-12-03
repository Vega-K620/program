#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;

    vector<ll> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }

    ll cur_sum=0;
    ll cur_weight=0;
    
    for(int i=0;i<m;i++)
    {
        cur_sum+=a[i];
        cur_weight+=(ll)(i+1)*a[i];
    }
    ll ans = cur_weight;

    for(int i=0;i<n-m;i++)
    {
        cur_weight=cur_weight-cur_sum+(ll)m*a[i+m];
        cur_sum=cur_sum-a[i]+a[i+m];
        ans=max(ans,cur_weight);
    }
    cout<<ans<<"\n";
    return 0;
}