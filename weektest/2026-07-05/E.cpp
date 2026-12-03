#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,a,b;
    cin>>n>>a>>b;
    vector<int> num(n+1);
    vector<bool> visited(n+1,false);
    queue<int> que;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    visited[a]=true;
    que.push(a);
    vector<int> ans(n+1,-1);
    ans[a]=0;
    while(!que.empty())
    {
        int temp=que.front();
        que.pop();
        if(ans[b]!=-1)
        {
            cout<<ans[b]<<"\n";
            return;
        }
        if(temp+num[temp]>=1&&temp+num[temp]<=n&&!visited[temp+num[temp]])
        {
            visited[temp+num[temp]]=true;
            que.push(temp+num[temp]);
            ans[temp+num[temp]]=ans[temp]+1;
        }
        if(temp-num[temp]>=1&&temp-num[temp]<=n&&!visited[temp-num[temp]])
        {
            visited[temp-num[temp]]=true;
            que.push(temp-num[temp]);
            ans[temp-num[temp]]=ans[temp]+1;
        }
    }
    cout<<-1<<"\n";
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