#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=1e5+5;
bool visited[MAX];

struct Node{
    int x;
    int time;
};

void solve()
{
    int N,K;
    cin>>N>>K;

    if(N>=K)
    {
        cout<<N-K<<"\n";
        return;
    }

    queue<Node> que;
    que.push({N,0});
    visited[N]=true;

    while(!que.empty())
    {
        Node memo=que.front();
        que.pop();
        if(memo.x==K)
        {
            cout<<memo.time<<"\n";
            break;
        }

        int went[3]={memo.x-1,memo.x+1,memo.x*2};

        for(int nx:went)
        {
            if(nx>=0&&nx<=MAX&&!visited[nx])
            {
                visited[nx]=true;
                que.push({nx,memo.time+1});
            }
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