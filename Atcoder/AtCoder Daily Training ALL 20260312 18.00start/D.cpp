#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    bool mapnum[101][101]={false};
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        mapnum[a][b]=mapnum[b][a]=true;
    }
    int ans=0;
    for(int a=1;a<=n;a++)
    {
        for(int b=a+1;b<=n;b++)
        {
            if(mapnum[a][b]==false)
            continue;
            for(int c=b+1;c<=n;c++)
            {
                if(mapnum[b][c]&&mapnum[c][a])
                ans++;
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}