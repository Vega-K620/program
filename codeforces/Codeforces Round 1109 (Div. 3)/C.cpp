#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,x,y;
    cin>>n>>x>>y;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }

    int g=__gcd(x,y);
    vector<vector<int>> check(g);
    for(int i=0;i<n;i++)
    {
        check[i%g].push_back(num[i]);
    }

    for(int i=0;i<g;i++)
    {
        sort(check[i].begin(),check[i].end());
    }

    vector<int> temp(g,0);
    vector<int> copy(n);
    for(int i =0;i<n;i++)
    {
        int point=i%g;
        copy[i]=check[point][temp[point]++];
    }

    if(is_sorted(copy.begin(),copy.end()))
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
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