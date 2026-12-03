#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,k=0;
    cin>>n;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        if(i>=2&&num[i]*num[i-1]<0)k++;
    }
    int sum=0;
    priority_queue<int> temp;
    temp.push(num[1]);
    for(int i=2;i<=n;i++)
    {
        if(num[i]*num[i-1]<0)
        {
            sum+=temp.top();
            while(!temp.empty())temp.pop();
            //cout<<i<<" "<<"empty"<<"\n";
            temp.push(num[i]);
        }
        else
        {
            temp.push(num[i]);
            //cout<<i<<" in"<<"\n";
        }
    }
    if(!temp.empty())
    {
        //cout<<temp.top()<<"\n";
        sum+=temp.top();
    }
    cout<<sum<<"\n";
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