#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=2e5+12;
const int mod=998244353;
deque<int>sk;
vector<int>v;
signed main()
{
int t;
cin>>t;
int ans=0;
while(t--)
{
    int num;
    string s;
    cin>>s;
    if(s=="Push")
    {
        cin>>num;
        ans+=num;
        sk.push_back(num);
        v.push_back(num);
    }
    if(s=="Pop")
    {
        if(sk.empty())
        {
            for(int i=0;i<v.size();i++)sk.push_back(v[i]);
        }
        // cout<<"Sk Before:";
        //     for(auto i:sk)cout<<i<<' ';
        //     cout<<endl;
        ans-=sk.back();
            sk.pop_back();
            // cout<<"Sk After:";
            // for(auto i:sk)cout<<i<<' ';
            // cout<<endl;
            ans=(ans+mod)%mod;
            if(sk.empty())
        {
            for(int i=0;i<v.size();i++)sk.push_back(v[i]);
        }
    }
    if(s=="Repeat")
    {int tmps=sk.size();
        for(int i=0;i<tmps;i++)
        {
            sk.push_back(sk[i]);
        }
        for(int i=0;i<sk.size();i++)
        {
            v[i]=sk[i];
        }
        // cout<<"V";
        // for(int i=0;i<v.size();i++)
        // {
        //     cout<<v[i]<<' ';
        // }
        // cout<<endl;
        ans*=2;
    }
    ans%=mod;
    cout<<ans<<'\n';
}

}