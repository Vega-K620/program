#include<bits/stdc++.h>
using ll=long long;
using ull=unsigned long long;
using namespace std;

ll checkmax(ll n)
{
    ll max;
    if (n<=2) 
    {
        max=n;
    }
    else if
    (n%2==1)
    {
        max=n*(n-1)*(n-2);
    }
    else
    {
        if(n%3==0)
        {
            max=(n-1)*(n-2)*(n-3);
        }
        else
        {
            max=n*(n-1)*(n-3);
        }
    }
    return max;
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    ll num;
    while(cin>>num)
    {
        ll max=checkmax(num);
        cout<<max<<"\n";
    }
    return 0;
}
