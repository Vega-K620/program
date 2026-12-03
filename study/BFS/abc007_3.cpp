#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int r,c;
int sy,sx,gy,gx;
int dist[55][55];
char excel[55][55];
struct temp{
    int y,x,step;
};
void bfs()
{
    queue<temp> R;
    R.push({sy,sx,0});
    while(!R.empty())
    {
        int y=R.front().y,x=R.front().x;
        int step=R.front().step;
        R.pop();
        if(dist[gy][gx]!=-1)
        {
            return;
        }
        if(excel[y+1][x]=='.'&&dist[y+1][x]==-1&&y+1<=r)
        {
            dist[y+1][x]=step+1;
            R.push({y+1,x,step+1});
        }
        if(excel[y][x+1]=='.'&&dist[y][x+1]==-1&&x+1<=c)
        {
            dist[y][x+1]=step+1;
            R.push({y,x+1,step+1});
        }
        if(excel[y][x-1]=='.'&&dist[y][x-1]==-1&&x-1>=1)
        {
            dist[y][x-1]=step+1;
            R.push({y,x-1,step+1});
        }
        if(excel[y-1][x]=='.'&&dist[y-1][x]==-1&&y-1>=1)
        {
            dist[y-1][x]=step+1;
            R.push({y-1,x,step+1});
        }
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cin>>r>>c;
    cin>>sy>>sx>>gy>>gx;
    for(int i=1;i<=r;i++)
    {
        for(int j=1;j<=c;j++)
        {
            cin>>excel[i][j];
            dist[i][j]=-1;
        }
    }
    dist[sy][sx]=0;
    bfs();
    cout<<dist[gy][gx]<<"\n";
    return 0;
}