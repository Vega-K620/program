#include<bits/stdc++.h>
using namespace std;
using ll=long long;

bool cmp(pair<string,int> a,pair<string,int> b)
{
    return a.first<b.first;
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<pair<string,int>> name(n);
    int sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>name[i].first>>name[i].second;
        sum+=name[i].second;
    }
    sort(name.begin(),name.end(),cmp);
    
    int out=sum%n;
    cout<<name[out].first<<"\n";
    return 0;
}