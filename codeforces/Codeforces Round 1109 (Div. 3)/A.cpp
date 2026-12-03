#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    int longest=0;
    int len=0;
    for(int i=0;i<n;i++)
    {
        if(str[i]=='#')
        {
            len++;
            longest=max(longest,len);
        }
        else
        {
            longest=max(longest,len);
            len=0;
        }
    }
    cout<<(longest+1)/2<<"\n";;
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