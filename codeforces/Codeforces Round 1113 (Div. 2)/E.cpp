#include<bits/stdc++.h>
using namespace std;
#define int long long

int one(int x,const vector<int>& p,const vector<int>& s)
{
    if (x<=0) return 0;
    int k=upper_bound(p.begin()+1,p.end(),x)-p.begin()-1;
    return s[k];
}

int out(int x,int n,const vector<int>& p,const vector<int>& s)
{
    int m=p.size()-1;
    return (x/n)*s[m]+one(x%n,p,s);
}

void solve()
{
    int n,m,d;
    cin>>n>>m>>d;
    vector<int> p(m+1),s(m+1,0);
    for(int i=1;i<=m;i++)
    {
        int r;
        cin>>p[i]>>r;
        s[i]=s[i-1]+r;
    }
    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=m;j++)
        {
            int x=p[i]+p[j]+1;
            int v=out(x,n,p,s);
            if(s[i]+s[j]>v+d)
            {
                cout<<"Yes"<<"\n";
                return;
            }
        }
    }
    cout<<"No"<<"\n";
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