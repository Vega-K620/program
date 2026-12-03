#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,x,y,z;
    cin>>n>>x>>y>>z;
    int speed1=x+y;
    int speed2=x;
    int speed3=10*y+x;
    int time1=(n+speed1-1)/speed1,time2=0;
    // cout<<"time1:"<<time1<<"\n";
    if(z*x>=n)
    {
        time2=(n+speed2-1)/speed2;
        // cout<<"time21:"<<time2<<"\n";
    }
    else
    {
        int temp;
        temp=((n-z*x)+speed3-1)/speed3+z;
        
        time2=temp;
    }
    cout<<min(time1,time2)<<"\n";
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