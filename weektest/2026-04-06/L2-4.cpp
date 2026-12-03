#include<bits/stdc++.h>
using namespace std;

long long getpow(long long a,long long b)
{
    long long ans=a;
    if(b==0)
    return 1;
    for(int i=0;i<b;i++)
    ans*=a;
    return ans;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,a,b;
    cin>>n>>a>>b;

    if(a>getpow(10,n-1)||b<getpow(10,n-2))
    {
        cout<<"No Solution"<<"\n";
    }
    else
    {
        int begin;
        if(max((long long)a,getpow(10,n-2))%n==0)
        {
            begin=max((long long)a,getpow(10,n-2));
        }
        else
        {
            begin=max((long long)a,getpow(10,n-2))/n*n+n;
        }
        cout<<begin<<"\n";
        for(int i=begin;i<=min((long long)b,getpow(10,n-1));)
        {
            cout<<i<<"\n";
            i+=n;
        }
    }
    return 0;
}