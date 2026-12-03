#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int h,m,s,k;
    char c;
    cin>>h>>c>>m>>c>>s>>k;
    if(h<0||h>=24||m<0||m>=60||s<0||s>=60)
    {
        cout<<"Invalid Time"<<"\n";
        return;
    }
    s+=k;
    if(s>=60)
    {
        s-=60;
        m+=1;
    }
    if(m>=60)
    {
        m-=60;
        h+=1;
    }
    bool next=false;
    if(h>=24)
    {
        h-=24;
        next=true;
    }
    string tp=(h<12)?"AM":"PM";
    int h12=h%12;
    if(h12==0) h12=12;
    if(next)
    {
        printf("%02d:%02d:%02d ",h12,m,s);
        cout<<tp<<" (+1d)"<<"\n";
    }
    else
    {
        printf("%02d:%02d:%02d ",h12,m,s);
        cout<<tp<<"\n";
    }
}

signed main()
{
    //cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}