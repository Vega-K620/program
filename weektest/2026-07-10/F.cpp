// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// const int MOD=1e9+7;

// void solve()
// {
//     int n;
//     cin>>n;
//     vector<int> num(n);
//     for(int i=0;i<n;i++)
//     {
//         cin>>num[i];
//     }

//     sort(num.begin(),num.end(),greater<int>());

//     int maxnum=0,newnum=num[0];
//     set<int> check;
//     map<int,int> cnt;
//     for(int i=1;i<n;i++)
//     {
//         if(check.count(num[i])==1)
//         {
//             cnt[num[i]]++;
//         }
//         else
//         {
//             check.insert(num[i]);
//             cnt[num[i]]=2;
//         }
//         maxnum+=(num[i]*newnum)%MOD;
//         newnum=(num[i]+newnum)%MOD;
//     }
//     int ans=1;
//     for(auto i:cnt)
//     {
//         ans*=i.second;
//         ans%=MOD;
//     }
//     cout<<maxnum%MOD<<" "<<ans<<"\n";

// }

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int t=1;
//     cin>>t;
//     while(t--)
//     {
//         solve();
//     }
// }
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

int power(int base, int exp)
{
    int res=1;
    base%=MOD;
    while(exp>0)
    {
        if(exp%2==1) res=(res*base)%MOD;
        base=(base*base)%MOD;
        exp/=2;
    }
    return res;
}

int modInverse(int n)
{
    return power(n,MOD-2);
}

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }

    int maxnum=0;
    int sum=0;
    for(int i=0;i<n;i++)
    {
        maxnum=(maxnum+(num[i]*sum)%MOD)%MOD;
        sum=(sum+num[i])%MOD;
    }

    int ans=1;
    int inv2=modInverse(2);//逆元
    for(int i=2;i<=n;i++)//组合数
    {
        int ways=(i*(i-1))%MOD;
        ways=(ways*inv2)%MOD;
        
        ans=(ans*ways)%MOD;
    }

    cout<<maxnum<<" "<<ans<<"\n";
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