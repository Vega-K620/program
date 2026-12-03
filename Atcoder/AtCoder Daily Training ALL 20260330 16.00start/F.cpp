#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int N;
    cin >> N;
    vector<int> A(N+1);
    for(int i=1;i<=N;i++)
    {
        cin>>A[i];
    }
    
    vector<int> ans(N+1,-1);
    function<int(int)> dfs=[&](int x)
    {
        if(ans[x]!=-1)
        return ans[x];
        if(A[x]==x)
        {
            return ans[x]=x;
        }
        return ans[x]=dfs(A[x]);
    };
    for(int i=1;i<=N;i++)
    {
        cout<<dfs(i)<<(i==N?"\n":" ");
    }
    
    return 0;
}