#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<bool> flag;

void solve()
{
    int n;
    cin>>n;
    int out=1;
    int ans=1;
    int last=1;
    flag.assign(2005,false);
    cout<<1<<" ";
    flag[1]=true;
    while(out!=n)
    {
        ans++;
        if(!flag[ans])
        {
            cout<<ans<<" ";
            flag[ans]=true;
            flag[ans+last]=true;
            last=ans;
            out++;
        }
        else
        {
            continue;
        }
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    //t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}