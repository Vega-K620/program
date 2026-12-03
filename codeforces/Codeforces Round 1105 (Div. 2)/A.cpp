#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<int> map2;

void solve()
{
    int n,k;
    cin>>n>>k;
    map2.push_back(1);
    for(int i=1;i<=30;i++)
    {
        map2.push_back(map2.back()*2);
    }
    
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