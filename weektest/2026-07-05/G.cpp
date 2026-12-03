#include<bits/stdc++.h>
using namespace std;
#define int long long

struct cmp{
    bool operator()(const int &a,const int &b)
    {
        return a>b;
    }
};

void solve()
{
    priority_queue<int,vector<int>,cmp> pque;
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        pque.push(temp);
    }
    
    int ans=0;
    while(n>1)
    {
        n--;
        int a,b;
        a=pque.top();
        pque.pop();
        b=pque.top();
        pque.pop();
        // cout<<a<<" "<<b<<"\n";
        ans+=a+b;
        pque.push(a+b);
    }
    cout<<ans<<"\n";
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