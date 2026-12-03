#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k,m;
    cin>>n>>k>>m;
    vector<int> ans;
    if(k>m)
    {
        cout<<"No"<<"\n";
        return;
    }
    for(int i=0;i<k-1;i++)
    {
        ans.push_back(1);
    }
    if(m!=k-1)
    ans.push_back(m-k+1);
    cout<<"Yes"<<"\n";

    for(int i=0;i<n;i++)
    {
        cout<<ans[i%(int)ans.size()]<<" ";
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