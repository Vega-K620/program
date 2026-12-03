#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<ll> board(n);
    stack<pair<ll,int>> pool;
    for(int i=0;i<n;i++)
    cin>>board[i];
    vector<ll> ans(n+1,0);
    ll pure_water=0; 
    for(int i=0;i<n;i++)
    {
        while(!pool.empty()&&pool.top().first<=board[i])
        {
            pair<ll,int> pooltemp = pool.top();
            pool.pop();
            int left_idx=pool.empty()?-1:pool.top().second;
            ll width=pooltemp.second-left_idx;
            pure_water-=pooltemp.first*width;
        }

        int left_idx=pool.empty()?-1:pool.top().second;
        ll current_width=i-left_idx;
        pure_water+=board[i]*current_width;
        pool.push({board[i],i});
        ans[i+1]=pure_water+1;
    }
    for(int i=1;i<=n;i++)
    cout<<ans[i]<<(i==n?"\n":" ");
    return 0;
}