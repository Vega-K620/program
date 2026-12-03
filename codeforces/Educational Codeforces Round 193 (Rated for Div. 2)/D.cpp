#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int x,y;
    cin>>x>>y;
    int k=0;
    while(k*k+k<=2*x+2*y)
    {
        k++;
    }
    k-=1;
    int sum=(k*k+k)/2;
    int p=x-y+sum;
    p/=2;
    int minans=max(0LL,sum-y);
    int maxans=min(x,sum);

    if(p<minans) p=minans;
    else if(p>maxans) p=maxans;
    
    string ans="";
    for(int w=k;w>=1;w--)
    {
        if(p>=w)
        {
            ans+='X';
            p-=w;
        }
        else
        {
            ans+='Y';
        }
    }
    cout<<ans<<"\n";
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