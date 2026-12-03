#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MOD=998244353;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    int n,m;
    cin>>n>>m;

    vector<ll> a(n),b(m);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];

    sort(b.begin(),b.end());

    vector<ll> prefB(m+1,0);
    for(int i=0;i<m;i++)
    {
        prefB[i+1]=prefB[i]+b[i];
    }

    ll total_ans=0;

    for (int i=0;i<n;i++)
    {
        int idx=upper_bound(b.begin(),b.end(),a[i])-b.begin();

        ll count_small=idx;
        ll sum_small=prefB[idx];
        ll res_small=(a[i]*count_small%MOD-sum_small%MOD+MOD)%MOD;

        ll count_large=m-idx;
        ll sum_large=prefB[m]-prefB[idx];
        ll res_large=(sum_large%MOD-a[i]*count_large%MOD+MOD)%MOD;

        total_ans=(total_ans+res_small+res_large)%MOD;
    }

    cout<<total_ans<<"\n";

    return 0;
}