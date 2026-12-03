#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    deque<pair<int,int>> que;
    vector<int> ans;
    for(int i=0;i<n;i++)
    {
        while(!que.empty()&&que.front().second<i-k+1)
        {
            que.pop_front();
        }
        while(!que.empty()&&que.back().first<=num[i])
        {
            que.pop_back();
        }
        que.push_back({num[i],i});
        if(i>k-2)
        {
            ans.push_back(que.front().first);
        }
    }
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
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