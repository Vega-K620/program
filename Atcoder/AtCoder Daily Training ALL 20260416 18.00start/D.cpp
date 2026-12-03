#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int check(int i)
{
    int sum=0;
    while(i>0)
    {
        sum+=i%10;
        i/=10;
    }
    return sum;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        if(check(i)==k)
        ans++;
    }
    cout<<ans<<"\n";
    return 0;
}