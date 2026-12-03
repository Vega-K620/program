#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    int flag=-1;
    string name;
    cin>>name;
    for(int i=1;i<=n;i++)
    {
        string temp;
        cin>>temp;
        if(temp==name)flag=i;
    }
    cout<<flag<<"\n";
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