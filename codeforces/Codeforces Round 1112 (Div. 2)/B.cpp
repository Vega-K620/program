#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;

    if(k==n-1)
    {
        cout<<-1<<"\n";
        return;
    }
    
    vector<int> ans;

    int x=(k+(n%2))/2;
    int y=k-x;

    for(int i=0;i<x+1;i++)
    {
        ans.push_back(0);
    }
    for(int i=0;i<y+1;i++)
    {
        ans.push_back(1);
    }

    int z=(n+1)/2-(x+1);
    int o=n/2-(y+1);
    while(z>0||o>0)
    {
        if(z>0)
        {
            ans.push_back(0);
            z--;
        }
        if(o>0)
        {
            ans.push_back(1);
            o--;
        }
    }

    for(int i=0;i<n;i++)
    {
        cout<<ans[i];
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}