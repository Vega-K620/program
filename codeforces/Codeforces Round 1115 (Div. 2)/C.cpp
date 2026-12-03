#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> rate(n);
    vector<vector<int>> num(n,vector<int> (m));
    for(int i=0;i<n;i++)
    {
        cin>>rate[i];
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>num[i][j];
        }
    }
    int ans=m;
    vector<int> maxnum;
    for(int i=n-1;i>=0;i--)
    {
        for(int j=0;j<m;j++)
        {
            maxnum.push_back(num[i][j]);
        }
        sort(maxnum.begin(),maxnum.end(),greater<int>());
        if(maxnum.size()>m)
        maxnum.resize(m);
        vector<int> sum(m+1,0);
        for(int j=0;j<m;j++)
        {
            sum[j+1]+=maxnum[j]+sum[j];
        }
        ans=min(ans,(int)(lower_bound(sum.begin(),sum.end(),rate[i])-sum.begin()));
    }
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}