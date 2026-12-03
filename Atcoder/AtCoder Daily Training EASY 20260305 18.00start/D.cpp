#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n, m;
    cin>>n>>m;
    
    bool nakama[55][55]={false}; 
    vector<int> hito(n);

    while(m--)
    {
        for(int i=0;i<n;i++)
        {
            cin>>hito[i];
        }
        for(int i=0;i<n-1;i++)
        {
            int u=hito[i],v=hito[i+1];
            nakama[u][v]=true;
            nakama[v][u]=true;
        }
    }

    int ans=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=i+1;j<=n;j++)
        {
            if(!nakama[i][j])
            {
                ans++;
            }
        }
    }

    cout<<ans<<"\n";
    return 0;
}