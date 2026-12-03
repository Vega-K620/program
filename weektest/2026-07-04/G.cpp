#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int a,n;
    cin>>a>>n;
    queue<int> que1,que2;
    que1.push(2*a+1);
    que2.push(3*a+1);
    for(int i=0;i<n-1;i++)
    {
        if(que1.front()<que2.front())
        {
            a=que1.front();
            que1.pop();
        }
        else if(que1.front()>que2.front())
        {
            a=que2.front();
            que2.pop();
        }
        else
        {
            a=que1.front();
            que1.pop();
            que2.pop();
        }
        que1.push(2*a+1);
        que2.push(3*a+1);
    }
    cout<<a<<"\n";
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