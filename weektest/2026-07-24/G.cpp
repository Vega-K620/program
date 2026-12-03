#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,m,k;
    cin>>n>>m>>k;
    int maxx=0,maxy=0;
    vector<vector<int>> num(n+1,vector<int> (m+1));
    vector<int> first(k+1,INF);
    int found=0,ans=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>num[i][j];
        }
    }
    for(int x=1;x<=n;x++)
    {
        for(int j=1;j<=m;j++)
        {
            int c=num[x][j];
            if(first[c]==INF)
            {
                found++;
            }
            first[c]=min(first[c],j);
        }
        if(found==k)
        {
            int miny=0;
            for(int c=1;c<=k;c++)
            {
                miny=max(miny,first[c]);
            }
            ans+=(m-miny+1);
        }
    }
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}