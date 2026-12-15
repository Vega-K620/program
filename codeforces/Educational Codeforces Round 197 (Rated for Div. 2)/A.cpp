#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    int ans=0,cnt=0;
    char now=str[0];
    for(int i=0;i<(int)str.size();i++)
    {
        if(str[i]==now)
        {
            cnt++;
        }
        else
        {
            now=str[i];
            if(cnt>=2)
            {
                ans++;
            }
            cnt=1;
        }
    }
    if(cnt>=2)ans++;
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