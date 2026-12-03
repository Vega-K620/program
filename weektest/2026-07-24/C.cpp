#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=998244353;

struct book{
    int v,cnt;
};

void solve()
{
    int n;
    cin>>n;
    int S=0,ans=0,pow2=1;
    stack<book> stk;
    
    for(int j=1;j<=n;j++)
    {
        int a;
        cin>>a;
        
        int cnt=1;
        
        while(!stk.empty()&&stk.top().v<=a)
        {
            int tempval=stk.top().v;
            int tempcnt=stk.top().cnt;
            stk.pop();
            S=(S-(tempval%MOD)*(tempcnt%MOD)%MOD+MOD)%MOD;
            cnt+=tempcnt;
        }
        S=(S+(a%MOD)*(cnt%MOD)%MOD)%MOD;
        stk.push({a,cnt});
        ans=(ans+S*pow2%MOD)%MOD;
        pow2=(pow2*2)%MOD;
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