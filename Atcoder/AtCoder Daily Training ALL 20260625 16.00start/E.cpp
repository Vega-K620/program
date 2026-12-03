#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int h,w;
    cin>>h>>w;
    for(int i=0;i<h;i++)
    {
        string temp;
        cin>>temp;
        int cnt=0;
        for(int j=0;j<w;j++)
        {
            if(temp[j]=='T')cnt++;
            else cnt=0;
            if(cnt==2)
            {
                temp[j-1]='P';
                temp[j]='C';
                cnt=0;
            }
        }
        cout<<temp<<"\n";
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