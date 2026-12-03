#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<pair<int,int>> xy(n);
    for(int i=0;i<n;i++)
    cin>>xy[i].first>>xy[i].second;
    int longest=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            longest=max(longest,(xy[i].first-xy[j].first)*(xy[i].first-xy[j].first)+(xy[i].second-xy[j].second)*(xy[i].second-xy[j].second));
        }
    }
    cout<<fixed<<setprecision(10)<<sqrt(longest)<<"\n";
    return 0;
}