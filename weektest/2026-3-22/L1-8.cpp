#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    while(n--)
    {
        ll a,b;
        cin>>a>>b;
        ll sa=0,sb=0;
        ll copy=a;
        while(copy>0)
        {
            sa+=copy%10;
            copy/=10;
        }
        copy=b;
        while(copy>0)
        {
            sb+=copy%10;
            copy/=10;
        }
        if(a%sb==0&&b%sa==0||a%sb!=0&&b%sa!=0)
        {
            cout<<(a>b?'A':'B')<<"\n";
            continue;
        }
        else
        {
            if(a%sb==0)
            {
                cout<<'A'<<"\n";
                continue;
            }
            else
            {
                cout<<'B'<<"\n";
            }
        }

    }
    return 0;
}