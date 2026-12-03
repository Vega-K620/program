#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long n,k;
    cin>>n>>k;
    set<long long> num;
    for(long long i=0;i<n;i++)
    {
        long long temp;
        cin>>temp;
        if(temp<=k)
        num.insert(temp);
    }
    long long sum=0;
    long long maxnum=0;
    for(auto l: num)
    {
        sum+=l;
        maxnum=max(maxnum,l);
    }
    
    long long all=0;
    all=k*(k+1)/2;
    cout<<all-sum<<"\n";
    return 0;
}