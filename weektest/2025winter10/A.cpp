#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>> time;
    for(int i=0;i<n;i++)
    {
        int h,s,temp;
        char c;
        cin>>h>>c>>s>>c>>temp;
        if(c=='+')
        {
            h+=temp;
            h=(h+24)%24;
        }
        else
        {
            h-=temp;
            h=(h+24)%24;
        }
        if(h<10)
        {
            cout<<0<<h<<":";
        }
        else
        {
            cout<<h<<":";
        }
        if(s<10)
        {
            cout<<0<<s<<"\n";
        }
        else
        {
            cout<<s<<"\n";
        }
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