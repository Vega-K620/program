#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    int c;
    cin>>n>>c;
    
    vector<int> num(n);
    int ans=0;
    
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        ans+=num[i];
    }
    ans-=c*n;

    sort(num.begin(),num.end());
    
    int temp=0;
    int cnt=n/2;

    for(int i=0;i<cnt;i++)
    {
        if(num[i]<c)
        {
            temp+=(c-num[i]);
        }
        else
        {
            break; 
        }
    }
    
    cout<<ans+temp<<"\n";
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