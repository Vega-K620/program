#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> stk;
    int cnt=0;
    int sum=0;
    while(n--)
    {
        string str;
        cin>>str;
        if(str=="Push")
        {
            int temp;
            cin>>temp;
            sum+=temp;
            sum%=998244353;
            cout<<sum<<"\n";
            stk.push_back(temp);
        }
        else if(str=="Pop")
        {
            int temp=stk.back();
            sum-=temp;
            sum%=998244353;
            cout<<sum<<"\n";
            stk.pop_back();
        }
        else
        {
            cnt++;
            sum*=2;
            sum%=998244353;
            cout<<sum<<"\n";
            
        }
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    //cin>>t;
    t=1;
    while(t--)
    {
        solve();
    }

}