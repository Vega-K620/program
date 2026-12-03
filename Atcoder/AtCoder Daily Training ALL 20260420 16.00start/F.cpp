#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<vector<int>> line;
vector<bool> check;
int ans;
void dfs(int did)
{
    if(did==n)
    {
        int temp=0;
        for(int i=0;i<n;i++)
        {
            for(int j:line[i])
            {
                if(i<j&&check[i]==check[j])
                {
                    temp++;
                }
            }
        }
        ans=min(ans,temp);
        return;
    }
    check[did]=true;
    dfs(did+1);
    check[did]=false;
    dfs(did+1);
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    
    cin>>n>>m;
    line.resize(n+1);
    check.resize(n+1);
    ans=m;
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        line[a].push_back(b);
        line[b].push_back(a);
    }
    dfs(0);
    cout<<ans<<"\n";
    return 0;
}