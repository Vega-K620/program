#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAXN = 500005;
vector<int> cd[MAXN];

void solve()
{
    int n;
    cin>>n;

    vector<int> a(n);
    vector<long long> cnt(n+1,0);
    
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]<=n)
        {
            cnt[a[i]]++;
        }
    }
    long long ans=0;
    for(int u=1;u<=n;u++)
    {
        if(cnt[u]==0) continue;
        for (int g:cd[u])
        {
            int v=u+g;
            if(v<=n&&cnt[v]>0)
            {
                ans+=cnt[u]*cnt[v];
            }
        }
    }

    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    for(int i=1;i<MAXN;i++)
    {
        for(int j=i;j<MAXN;j+=i)
        {
            cd[j].push_back(i);
        }
    }
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}