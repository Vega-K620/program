#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<vector<int>> road(n+1);
    vector<int> line(n+1,0);
    vector<bool> visited(n+1,false);
    for(int i=1;i<=n;i++)
    {
        int temp;
        while(cin>>temp)
        {
            if(temp==0)break;
            road[i].push_back(temp);
            line[temp]++;
        }
    }

    queue<int> que;
    for(int i=1;i<=n;i++)
    {
        if(line[i]==0)
        {
            que.push(i);
        }
    }

    while(!que.empty())
    {
        int temp=que.front();
        que.pop();
        cout<<temp<<" ";
        for(auto i:road[temp])
        {
            line[i]--;
            if(line[i]==0&&!visited[i])
            {
                visited[i]=true;
                que.push(i);
            }
        }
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