#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    vector<int> num(3);
    cin>>num[0]>>num[1]>>num[2];
    sort(num.begin(),num.end());
    int ans=min(abs(num[0]-num[1]),abs(num[1]-num[2]));
    cout<<ans<<"\n";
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