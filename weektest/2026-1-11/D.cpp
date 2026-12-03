#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ll128=__int128_t;

const ll mod=998244353;



long long qpow(long long a,long long b)//快速幂
{
    long long res=1;
    a%=mod;
    while(b>0)
    {
        if(b%2==1)
        {
            res=(res*a)%mod;
        }
        a=(a*a)%mod;
        b/=2;
    }
    return res;
}

int main()
{
    ll t;cin>>t;
    for(int i=0;i<t;i++)
    {
        string num;
        cin>>num;
    }

    long long ans=0;
    ans=qpow(2,mod-2);//求逆元
    
    long long N
    long long ans_num=(qpow(num,piv)%mod)*(ans%mod)%mod;
    cout<<ans_num;
}