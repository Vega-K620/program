#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,a,b;
    cin>>n>>a>>b;
    char box[105][105];
    for(int lie=0;lie<n;lie++)
    {
        for(int hang=0;hang<n;hang++)
        {
            for(int i=0;i<a;i++)
            {
                for(int j=0;j<b;j++)
                {
                    if((hang+lie)%2==0)
                    box[i+lie*a][j+hang*b]='.';
                    else
                    box[i+lie*a][j+hang*b]='#';
                }
            }
        }
    }
    for(int i=0;i<n*a;i++)
    {
        for(int j=0;j<n*b;j++)
        {
            cout<<box[i][j];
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