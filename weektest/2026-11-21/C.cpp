#include<bits/stdc++.h>
using namespace  std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    set<string> st;
    for(int i=0;i<n;i++)
    {
        string str;
        cin>>str;
        string copy=str;
        reverse(str.begin(),str.end());
        st.insert(min(str,copy));
    }
    cout<<st.size()<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}