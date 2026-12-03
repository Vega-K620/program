#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
int road[505][505];
int d[505];
stack<int> ans;

void dfs(int now)
{
    for(int i=1;i<=500;i++)
    {
        while(road[now][i]>0)
        {
            road[now][i]--;
            road[i][now]--;
            dfs(i);
        }
    }
    ans.push(now);
}

void solve()
{
    cin>>n;

    int minpoint=505;
    
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        d[a]++;
        d[b]++;
        road[a][b]++;
        road[b][a]++;
        minpoint=min({minpoint,a,b});
    }

    int point=-1;
    for(int i=1;i<=500;i++)
    {
        if(d[i]%2==1)
        {
            point=i;
            break;
        }
    }
    
    if(point==-1)
    {
        point=minpoint;
    }

    dfs(point);
    
    while(!ans.empty())
    {
        cout<<ans.top()<<"\n";
        ans.pop();
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    while(t--)
    {
        solve();
    }
    return 0;
}