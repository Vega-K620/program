#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<vector<int>> road;
vector<int> fa;
vector<int> outline;
int maxnum=0;
int temp=0;

void solve()
{
    cin>>n>>m;
    road.resize(n+1);
    outline.assign(n+1,0);
    fa.assign(n+1,false);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        fa[b]=true;
        road[a].push_back(b);
        outline[a]++;
        if(outline[temp]<outline[a])
        {
            maxnum=outline[a];
            temp=a;
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(!fa[i])
        {
            cout<<i<<"\n";
            break;
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(outline[i]==outline[temp])
        {
            cout<<i<<"\n";
            sort(road[i].begin(),road[i].end());
            for(int j:road[i])
            {
                cout<<j<<" ";
            }
            cout<<"\n";
        }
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