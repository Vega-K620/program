#include<bits/stdc++.h>
using namespace std;

int n,m;
vector<vector<int>> road;
vector<int> out,in;
vector<int> ans;

void Hierholzer(int now)
{
    while(!road[now].empty())
    {
        int to=road[now].back();
        road[now].pop_back();
        Hierholzer(to);
    }
    ans.push_back(now);
}

void solve()
{
    cin>>n>>m;
    road.clear();
    road.resize(n+1);
    out.assign(n+1,0);
    in.assign(n+1,0);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        in[b]++;
        out[a]++;
        road[a].push_back(b);
    }
    if(out!=in)
    {
        cout<<-1<<"\n";
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(out[i]==0)
        {
            cout<<-1<<"\n";
            return;
        }
    }
    Hierholzer(1);
    if((int)ans.size()!=m+1)
    {
        cout<<-1<<"\n";
        return;
    }
    reverse(ans.begin(),ans.end());
    for(auto i:ans)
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