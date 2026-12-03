#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll n;
    cin>>n;
    string ans="";
    while(n>0)
    {
        if(n%2==0)
        {
            ans+='B';
            n/=2;
        }
        else
        {
            ans+='A';
            n--;
        }
    }
    reverse(ans.begin(),ans.end());

    cout<<ans<<"\n";
    return 0;
}