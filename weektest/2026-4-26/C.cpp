#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll excel[25][25];
bool hrs[25][25]={false};
ll v[2][8]={1,2,-1,-2,-1,2,1,-2,2,1,-2,-1,2,-1,-2,1};

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m,x,y;
    cin>>n>>m>>x>>y;
    
    hrs[x][y]=true;
    for(int i=0;i<8;i++)
    {
        if(x+v[0][i]>=0&&y+v[1][i]>=0)
        hrs[x+v[0][i]][y+v[1][i]]=true;
    }
    excel[0][0]=1;
    for(int i=1;i<=n;i++)
    {
        if(hrs[i][0])continue;
        excel[i][0]=excel[i-1][0];

    }
    for(int i=1;i<=m;i++)
    {
        if(hrs[0][i])continue;
        excel[0][i]=excel[0][i-1];

    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            //cout<<i<<" "<<j<<":";
            if(hrs[i][j])continue;
            excel[i][j]=excel[i-1][j]+excel[i][j-1];
            // cout<<excel[i][j]<<"\n";
        }
    }
    cout<<excel[n][m]<<"\n";
    return 0;
}