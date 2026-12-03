#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll N,A,B;
    ll P,Q,R,S;

    cin>>N>>A>>B>>P>>Q>>R>>S;
    for(ll i=P;i<=Q;i++)
    {
        string ans="";
        for(ll j=R;j<=S;j++)
        {
            if((i-j==A-B)||(i+j==A+B))
            {
                ans+='#';
            }
            else
            {
                ans+='.';
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}