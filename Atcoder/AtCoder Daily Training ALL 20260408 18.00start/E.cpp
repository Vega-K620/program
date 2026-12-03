#include<bits/stdc++.h>
using namespace std;
vector<bool> used;
void dfs(int n,int m,int outed)
{
    if(outed==n)
    {
        for(int i=0;i<m;i++)
        {
            if(used[i]) cout<<i+1<<" ";
        }
        cout<<"\n";
        return;
    }
    int last=0;
    for(int i=m-1;i>=0;i--)
    {
        if(used[i])
        {
            last=i+1;
            break;
        }
    }
    for(int i=last;i<m;i++)
    {
        if(!used[i])
        {
            used[i]=true;
            dfs(n,m,outed+1);
            used[i]=false;
        }
    }
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    used.assign(m+1, false);

    dfs(n,m,0);
    return 0;
}