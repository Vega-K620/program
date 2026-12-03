#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int h,w;
    cin>>h>>w;
    vector<vector<char>> box(h,vector<char> (w));
    for(int i=0;i<h;i++)
    {
        for(int j=0;j<w;j++)
        {
            cin>>box[i][j];
        }
    }
    int a=0,b=0,c=0,d=0;
    for(int i=0;i<h;i++)
    {
        bool flag=false;
        for(int j=0;j<w;j++)
        {
            if(box[i][j]=='#')
            {
                a=i;
                flag=true;
                break;
            }
        }
        if(flag)break;
    }
    for(int i=h-1;i>=0;i--)
    {
        bool flag=false;
        for(int j=w-1;j>=0;j--)
        {
            if(box[i][j]=='#')
            {
                b=i;
                flag=true;
                break;
            }
        }
        if(flag)break;
    }
    for(int i=0;i<w;i++)
    {
        bool flag=false;
        for(int j=0;j<h;j++)
        {
            if(box[j][i]=='#')
            {
                c=i;
                flag=true;
                break;
            }
        }
        if(flag)break;
    }
    for(int i=w-1;i>=0;i--)
    {
        bool flag=false;
        for(int j=h-1;j>=0;j--)
        {
            if(box[j][i]=='#')
            {
                d=i;
                flag=true;
                break;
            }
        }
        if(flag)break;
    }
    for(int i=a;i<=b;i++)
    {
        for(int j=c;j<=d;j++)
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