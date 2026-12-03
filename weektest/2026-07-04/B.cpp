#include <bits/stdc++.h>
using namespace std;
#define int long long

int n,cnt=0;
vector<int> path;

void dfs(int start,int rem)
{
    if(rem==0)
    {
        if(path.size()>1)
        {
            cnt++;
            cout<<n<<"=";
            for(int i=0;i<path.size();i++)
            {
                cout<<path[i]<<(i==path.size()-1?"":"+");
            }
            cout<<"\n";
        }
        return;
    }

    for(int i=start;i<=rem;i++)
    {
        if(i==n)continue;
        path.push_back(i);
        dfs(i,rem-i);
        path.pop_back();
    }
}

void solve()
{
    cin>>n;
    dfs(1,n);
    // cout<<"total="<<cnt<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}