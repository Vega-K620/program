#include<bits/stdc++.h>
using namespace std;
#define int long long

long long N;
string S;
vector<long long> X, Y;
vector<vector<long long>> memo;

long long dfs(int i, int temp)
{
    if(i==N)return 0;
    if(memo[i][temp]!=-1)
    {
        return memo[i][temp];
    }
    long long cost_R=(S[i]=='S')?X[i]:0;
    long long res_R=dfs(i+1,0)-cost_R;
    long long cost_S=(S[i]=='R')?X[i]:0;
    long long bonus_S=(i>0&&temp==0)?Y[i-1]:0;
    long long res_S=dfs(i+1,1)+bonus_S-cost_S;

    return memo[i][temp]=max(res_R,res_S);
}

void solve()
{
    cin>>N>>S;
    X.resize(N);
    Y.resize(N-1);
    for(int i=0;i<N;i++)
    {
        cin>>X[i];
    }
    for(int i=0;i<N-1;i++)
    {
        cin>>Y[i];
    }

    memo.assign(N,vector<long long>(2,-1));

    cout<<dfs(0,1)<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int T;
    cin>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}