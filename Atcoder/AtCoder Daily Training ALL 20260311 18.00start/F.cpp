#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> num(n+1);
    vector<int> pos(n+1);
    for(int i=1;i<n+1;i++)
    {
        cin>>num[i];
        pos[num[i]]=i;
    }
    vector<pair<int,int>> ans;
    for(int i=1;i<n+1;i++)
    {
        if(num[i]!=i)
        {
            ans.push_back({i,pos[i]});
            int temp=pos[i];
            pos[num[i]] = temp;
            swap(num[i],num[temp]);
            pos[i]=i;
        }
    }
    cout<<ans.size()<<"\n";
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i].first<<" "<<ans[i].second<<"\n";
    }
    return 0;
}