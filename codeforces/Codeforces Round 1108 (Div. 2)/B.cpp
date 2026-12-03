#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    if(n==1)cout<<1<<"\n";
    else if(n==2)cout<<-1<<"\n";
    else
    {
        vector<int> num;
        num.push_back(1);
        num.push_back(2);
        num.push_back(3);
        for(int i=0;i<n-3;i++)
        {
            num.push_back(num.back()*2);
        }
        for(int i:num)
        {
            cout<<i<<" ";
        }
        cout<<"\n";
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