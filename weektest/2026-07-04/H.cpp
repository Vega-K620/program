#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    queue<int> que;
    for(int i=1;i<=n;i++)
    {
        que.push(i);
    }
    int cnt=0;
    while(!que.empty())
    {
        cnt++;
        int temp=que.front();
        que.pop();
        if(cnt<m)
        {
            que.push(temp);
        }
        else
        {
            cnt=0;
            cout<<temp<<" ";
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