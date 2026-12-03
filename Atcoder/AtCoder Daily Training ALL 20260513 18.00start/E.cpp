#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    cin>>str;
    map<ll,ll> cnt;
    for(int i=0;i<str.size();i++)
    {
        cnt[str[i]-'a']++;
    }
    ll ans=str.size()*(str.size()-1)/2;
    ll same=0;
    bool flag=false;
    for(auto i:cnt)
    {
        if(i.second>=2)
        {
            flag=true;
            same+=i.second*(i.second-1)/2;
        }
    }
    ans-=same;
    if(flag)
    ans+=1;

    cout<<ans<<"\n";
    return 0;
}