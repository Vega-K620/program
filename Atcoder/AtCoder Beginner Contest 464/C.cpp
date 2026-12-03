#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,m;
    cin>>n>>m;

    vector<int> col(n+1);
    vector<vector<pair<int,int>>> events(m+1);

    vector<int> cnt(n+1,0);
    int ans=0;
    
    auto add=[&](int c)
    {
        if(cnt[c]==0)ans++;
        cnt[c]++;
    };
    
    auto del=[&](int c)
    {
        cnt[c]--;
        if(cnt[c]==0)ans--;
    };
    
    for(int i=1;i<=n;i++)
    {
        int a,d,b;
        cin>>a>>d>>b;
        if(d==1)
        {
            col[i]=b;
        }
        else
        {
            col[i]=a;
            events[d].push_back({i,b});
        }
    }

    for(int i=1;i<=n;i++)
    {
        add(col[i]);
    }
    
    vector<int> out(m+1);
    out[1]=ans;

    for(int i=2;i<=m;i++)
    {
        for(auto &ev:events[i])
        {
            int bird=ev.first;
            int new_c=ev.second;
            
            del(col[bird]);
            col[bird]=new_c;
            add(col[bird]);
        }
        out[i]=ans;
    }
    
    for(int i=1;i<=m;i++)
    {
        cout<<out[i]<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}