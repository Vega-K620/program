#include <iostream>

using namespace std;

typedef long long ll;
const int MOD=1e9+7;
const int INV2=500000004; //2在模1e9+7的逆元

//快速幂
ll qpow(ll base,ll exp)
{
    ll res=1;
    base%=MOD;
    while (exp>0)
    {
        if(exp%2==1)
        res=(res*base)%MOD;
        base=(base*base)%MOD;
        exp/=2;
    }
    return res;
}

void solve()
{
    ll n;
    while(cin>>n) 
    {
        // 1. 计算 2^n % MOD
        ll h=qpow(2,n);
        
        //公式h*(h+1)/2
        //除以2变成乘以2的逆元
        ll ans=h*(h+1)%MOD*INV2%MOD;
        cout<<ans<<endl;
    }
}

int main() 
{
    solve();
    return 0;
}