#include<bits/stdc++.h>
using namespace std;

void solve()
{
    long long n;
    cin>>n;

    for(long long i=2;i*i*i<=n;++i)
    {
        if(n%i==0)
        {
            if((n/i)%i==0)
            {
                long long p=i;
                long long q=n/(p*p);
                cout<<p<<" "<<q<<endl;
            }
            else
            {
                long long q=i;
                long long p=round(sqrt((long double)n/q));
                cout<<p<<" "<<q<<endl;
            }
            return;
        }
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}