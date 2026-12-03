#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    int n;
    cin>>n;
    vector<int> cuts;
    int lastcut=0;
    int newcut;
    cuts.push_back(0);
    for(int i=0;i<n;i++)
    {
        cin>>newcut;
        lastcut=(lastcut+newcut)%360;
        cuts.push_back(lastcut);
    }
    cuts.push_back(360);
    int ans=0;
    sort(cuts.begin(),cuts.end());
    for(int i=0;i<n+1;i++)
    {
        ans=max(ans,cuts[i+1]-cuts[i]);
    }
    cout<<ans<<"\n";
    return 0;
}