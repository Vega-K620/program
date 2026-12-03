#include<bits/stdc++.h>
using namespace std;

void dfs(int u, int p,vector<int>& A,vector<vector<int>>& adj,vector<string>& ans,map<int, int>& cnt,int& dup_cnt) {

    cnt[A[u]]++;
    if (cnt[A[u]] == 2) dup_cnt++;

    if(dup_cnt>0)
    ans[u]="Yes";
    else
    ans[u]="No";

    for(int v:adj[u])
    {
        if(v==p)
        continue;
        dfs(v,u,A,adj,ans,cnt,dup_cnt); 
    }

    if (cnt[A[u]]==2)
    dup_cnt--;
    
    cnt[A[u]]--; 
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int N;
    cin>>N;
    vector<int> A(N+1);
    vector<vector<int>> adj(N+1);
    vector<string> ans(N+1);
    for(int i=1;i<=N;i++)
    cin>>A[i];

    for(int i=0;i<N-1;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int dup_cnt = 0;
    map<int,int> cnt;
    dfs(1,-1,A,adj,ans,cnt,dup_cnt);

    for(int i=1;i<=N;i++)
    cout<<ans[i]<<"\n";

    return 0;
}