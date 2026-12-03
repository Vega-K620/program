#include<bits/stdc++.h>
using namespace std;
long long excel[20][20]={-1};
bool checked[20][20]={false};
long long ans=0;
long long maxans=0;
long long h,w;

void dfs(int x,int y)
{
    if(y==w)
    {
        dfs(x+1,0);
        return;
    }
    if(x==h)
    {
        maxans=max(ans,maxans);
        return;
    }
    if(checked[x][y]==true)
    {
        dfs(x,y+1);
        return;
    }
    dfs(x,y+1);
    if(y+1<w&&!checked[x][y+1])
    {
        checked[x][y]=checked[x][y+1]=true;
        ans^=excel[x][y]^excel[x][y+1];
        dfs(x,y+1);
        ans^=excel[x][y]^excel[x][y+1];
        checked[x][y]=checked[x][y+1]=false;
    }
    if(x+1<h&&!checked[x+1][y])
    {
        checked[x][y]=checked[x+1][y]=true;
        ans^=excel[x][y]^excel[x+1][y];
        dfs(x,y+1);
        ans^=excel[x][y]^excel[x+1][y];
        checked[x][y]=checked[x+1][y]=false;
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    
    cin>>h>>w;
    
    for(int i=0;i<h;i++)
    {
        for(int j=0;j<w;j++)
        {
            cin>>excel[i][j];
            ans^=excel[i][j];
        }
    }
    dfs(0,0);
    cout<<maxans<<"\n";
    return 0;
}