#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long n;
    cin>>n;
    long long ans=0;
    for(int a=1;a<60;a++)
    {
        long long b=n/(1ll<<a);
        if(b<1)
        break;
        else
        {
            b=sqrt(b);
            ans+=(b+1)/2;
        }
    }
    cout<<ans<<"\n";
    return 0;
}