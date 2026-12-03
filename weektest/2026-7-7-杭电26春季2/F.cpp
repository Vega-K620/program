#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    set<int> num;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        if(temp<=n)num.insert(temp);
    }
    cout<<num.size()<<"\n";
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