#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>> fount(n);
    for(int i=0;i<n;i++) 
    cin>>fount[i].first>>fount[i].second;
    vector<int> bumen(m,0);
    for(int i=0;i<n;i++)
    {
        bumen[fount[i].first-1]--;
        bumen[fount[i].second-1]++;
    }
    for(auto i:bumen)
    cout<<i<<"\n";
    return 0;
}