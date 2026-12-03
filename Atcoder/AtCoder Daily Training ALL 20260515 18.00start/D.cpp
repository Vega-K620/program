#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t,x;
    cin>>t>>x;
    vector<pair<int,int>> ans;
    int last=0;
    int temp;
    cin>>temp;
    ans.push_back({0,temp});
    last=temp;
    for(int i=1;i<=t;i++)
    {
        cin>>temp;
        if(abs(last-temp)>=x)
        {
            ans.push_back({i,temp});
            last=temp;
        }
    }
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i].first<<" "<<ans[i].second<<"\n";
    }
    return 0;
}