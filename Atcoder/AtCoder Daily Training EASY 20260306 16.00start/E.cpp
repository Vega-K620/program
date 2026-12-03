#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>> kannkei(m);
    for(int i=0;i<m;i++)
    cin>>kannkei[i].first>>kannkei[i].second;
    vector<int> num(n+1);
    for(int i=0;i<m;i++)
    {
        num[kannkei[i].first]++;
        num[kannkei[i].second]++;
    }
    for(int i=0;i<n;i++)
    {
        long long cando=n-1;
        cando=cando-num[i+1];
        if(cando<3)
        {
            cout<<0<<" ";
        }
        else
        {
            cout<<(cando*(cando-1)*(cando-2))/6<<" ";
        }
    }
    return 0;
}