#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    multiset<int> st;
    int sum=0;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        st.insert(temp);
        sum+=temp;
    }
    if(sum<=0)
    {
        cout<<-1<<"\n";
        return;
    }

    vector<int> ans;
    int tempsum=0;
    for(int i=0;i<n;i++)
    {
        int need=1-tempsum;
        auto temp=st.lower_bound(need);
        int val=*temp;
        tempsum+=val;
        ans.push_back(tempsum);
        st.erase(temp);
    }
    for(int i:ans)
    {
        cout<<i<<" ";
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}