#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m,futu=0,rogu=0;
    cin>>n>>m;
    string s;
    cin>>s;
    s+='0';

    int ans=0;
    int x=0;
    int y=0;

    for(int i=0;i<s.size();i++)
    {
        if(s[i]=='1')
        {
            x++;
        }
        else if(s[i]=='2')
        {
            y++;
        }
        else
        {
            int need=max(y,(x+y)-m);
            ans=max(ans,need);
            x=0;
            y=0;
        }
    }
    cout<<ans<<"\n";
    return 0;
}