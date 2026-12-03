#include<bits/stdc++.h>
using namespace std;
using ll=long long;
char flip(char c)
{
    if(islower(c)) return toupper(c);
    return tolower(c);
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    ll l=s.length();
    int q;
    cin>>q;
    while(q--)
    {
        ll k;
        cin>>k;
        k--;
        ll group=k/l;
        ll res_idx=k%l;

        int count=__builtin_popcountll(group);

        char ans = s[res_idx];
        if (count%2==1)
        {
            ans=flip(ans);
        }
        cout<<ans<<(q==0?"":" ");
    }
    cout<<"\n";
    return 0; 
}