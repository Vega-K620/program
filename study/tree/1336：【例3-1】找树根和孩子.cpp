#include<bits/stdc++.h>
using namespace std;
#define int long long

bool cmp(int a,int b)
{
    return a>b;
}

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> next(n+1);
    vector<bool> father(n+1,false);
    vector<int> lineout(n+1,0);
    int maxout=1;
    for(int i=1;i<=m;i++)
    {
        int a,b;
        cin>>a>>b;
        next[a].push_back(b);
        father[b]=true;
        lineout[a]++;
        if(lineout[a]>lineout[maxout])
        {
            maxout=a;
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(!father[i])
        cout<<i<<"\n";
    }
    cout<<maxout<<"\n";
    sort(next[maxout].begin(),next[maxout].end());
    for(int i:next[maxout])
    {
        cout<<i<<" ";
    }
    cout<<"\n";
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