#include<bits/stdc++.h>
using namespace std;

vector<int> adj[300005];
bool visited[300005];

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
    }

    queue<int> q;
    q.push(1);
    visited[1]=true;
    int count=0;
    while(!q.empty())
    {
        int curr=q.front();
        q.pop();
        count++;

        for(int next_item:adj[curr])
        {

            if(!visited[next_item])
            {
                visited[next_item]=true;
                q.push(next_item);
            }
        }
    }
    cout<<count<<"\n";

    return 0;
}