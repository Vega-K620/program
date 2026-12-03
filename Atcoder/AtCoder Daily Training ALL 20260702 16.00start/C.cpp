#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<string> str(n);
    int max_len=0;
    for(int i=0;i<n;i++)
    {
        cin>>str[i];
        max_len=max(max_len,(int)size(str[i]));
    }

    for(int i=0;i<n;i++)
    {
        int out=(max_len-size(str[i]))/2;
        for(int i=0;i<out;i++)
        {
            cout<<'.';
        }
        cout<<str[i];
        for(int i=0;i<out;i++)
        {
            cout<<'.';
        }
        cout<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}