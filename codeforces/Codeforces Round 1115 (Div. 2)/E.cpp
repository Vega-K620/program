#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

int memo[61][2][2][2];
int val;

int dfs(int id,int need,bool less,bool start)
{
    if(id<0)
    {
        if(need==0&&start)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    if(memo[id][need][less][start]!=-1)
    {
        return memo[id][need][less][start];
    }
    int last=(val>>id)&1;
    int ans=0;
    if(need==1)
    {
        if(less||1<=last)
        {
            ans=(ans+dfs(id-1,0,less||(1<last),true))%MOD;
        }
    }
    else
    {
        if(less||0<=last)
        {
            ans=(ans+dfs(id-1,0,less||(0<last),start))%MOD;
        }
        if(!start)
        {
            if(less||1<=last)
            {
                ans=(ans+dfs(id-1,1,less||(1<last),true))%MOD;
            }
        }
        else
        {
            if(less||1<=last)
            {
                ans=(ans+dfs(id-1,1,less||(1<last),true))%MOD;
            }
            if(less||0<=last)
            {
                ans=(ans+dfs(id-1,1,less||(0<last),true))%MOD;
            }
        }
    }
    
    return memo[id][need][less][start]=ans;
}

void solve()
{
    cin>>val;
    for(int i=0;i<61;i++)
    {
        for(int j=0;j<2;j++)
        {
            for(int l=0;l<2;l++)
            {
                for(int z=0;z<2;z++)
                {
                    memo[i][j][l][z]=-1;
                }
            }
        }
    }
    cout<<dfs(60,0,0,0)<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}