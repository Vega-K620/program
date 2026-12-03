#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int l,r;
    int u,v;
};

bool check(int m,int n,const vector<book>& a)
{
    int now=0;
    for(int j=1;j<=m;j++)
    {
        int rrank=m-j+1;
        bool flag=false;
        for(int i=now+1;i<=n;i++)
        {
            if((j<a[i].l||j>a[i].r)&&(rrank<a[i].u||rrank>a[i].v))
            {
                now=i;
                flag=true;
                break;
            }
        }
        if(!flag) return false;
    }
    return true;
}

void solve()
{
    int n;
    cin>>n;
    vector<book> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i].l>>num[i].r>>num[i].u>>num[i].v;
    }
    for(int m=n;m>=1;m--)
    {
        if(check(m,n,num))
        {
            cout<<m<<"\n";
            return;
        }
    }
    cout<<0<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}