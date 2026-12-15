#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    if(n+1<k)
    {
        cout<<"No"<<"\n";
        return;
    }
    vector<int> ans;
    ans.push_back(1);
    ans.push_back(3);
    for(int i=0;i<n-1;i++)
    {
        ans.push_back(ans.back()*2);
    }
    cout<<"Yes"<<"\n";
    cout<<ans.size()<<"\n";
    for(auto i:ans)
    {
        cout<<i<<" ";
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