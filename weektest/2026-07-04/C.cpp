#include<bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};
vector<bool> visited_let(26,false);
vector<vector<bool>> visited_map;
int r,s;
vector<vector<char>> excel;
int ans=-1;

void dfs(int x,int y,int deep)
{
    ans=max(ans,deep);
    // cout<<excel[x][y]<<" ";
    bool flag=false;
    for(int i=0;i<4;i++)
    {
        if(x+went[i].first>=0&&x+went[i].first<r&&
           y+went[i].second>=0&&y+went[i].second<s&&
           !visited_map[x+went[i].first][y+went[i].second]&&
           !visited_let[excel[x+went[i].first][y+went[i].second]-'A'])
        {
            flag=true;
            visited_map[x+went[i].first][y+went[i].second]=true;
            visited_let[excel[x+went[i].first][y+went[i].second]-'A']=true;
            dfs(x+went[i].first,y+went[i].second,deep+1);
            visited_map[x+went[i].first][y+went[i].second]=false;
            visited_let[excel[x+went[i].first][y+went[i].second]-'A']=false;
        }
    }
    return;
}

void solve()
{
    cin>>r>>s;
    excel.assign(r,vector<char> (s));
    visited_map.assign(r,vector<bool> (s,false));
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<s;j++)
        cin>>excel[i][j];
    }
    visited_let[excel[0][0]-'A']=true;
    visited_map[0][0]=true;
    dfs(0,0,1);
    cout<<ans<<"\n";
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