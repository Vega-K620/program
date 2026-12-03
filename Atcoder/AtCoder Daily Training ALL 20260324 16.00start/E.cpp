#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    unordered_set<long long> num;
    for(long long i=1;i<=2097151;i++)
    {
        string str=to_string(i*i*i);
        string strc=str;
        reverse(str.begin(),str.end());
        if(str==strc)
        {
            num.insert(i*i*i);
        }
    }
    long long n;
    cin>>n;
    long long ans=-1;
    for(auto i:num)
    if(i<=n)
    ans=max(ans,i);
    cout<<ans<<"\n";
    return 0;
}