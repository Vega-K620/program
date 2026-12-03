#include<bits/stdc++.h>
using namespace  std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,m,x;
    cin>>n>>m>>x;
    vector<int> price(n+1);
    vector<vector<int>> up(n+1,vector<int>(m+1));
    for(int i=1;i<=n;i++)
    {
        cin>>price[i];
        for(int j=1;j<=m;j++)
        {
            cin>>up[i][j];
        }
    }
    int ans=INF;
    for(int i=0;i<(1<<n);i++)
    {
        vector<int> num(m+1);
        int cnt=1,copy=i,temp=0;
        while(copy)
        {
            if((copy&1)==1)
            {
                temp+=price[cnt];
                for(int j=1;j<=m;j++)
                {
                    num[j]+=up[cnt][j];
                }
            }
            copy>>=1;
            cnt++;
        }
        bool flag=true;
        for(int j=1;j<=m;j++)
        {
            if(num[j]<x)
            {
                flag=false;
                break;
            }
        }
        if(flag)ans=min(ans,temp);
    }
    cout<<(ans==INF?-1:ans)<<"\n";
}

signed main()
{
    //cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}