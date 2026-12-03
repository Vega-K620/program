#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    pair<int,int> ans={1,n};
    deque<pair<int,int>> que;
    int cnt=0;
    vector<int> check(m+1,0);
    for(int i=1;i<=n;i++)
    {
        if(check[num[i]]==0)cnt++;
        check[num[i]]++;
        que.push_back({num[i],i});
        while(check[que.front().first]>1)
        {
            check[que.front().first]--;
            que.pop_front();
        }
        if(cnt==m&&que.back().second-que.front().second<ans.second-ans.first)
        {
            ans={que.front().second,que.back().second};
        }
    }
    cout<<ans.first<<" "<<ans.second<<"\n";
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