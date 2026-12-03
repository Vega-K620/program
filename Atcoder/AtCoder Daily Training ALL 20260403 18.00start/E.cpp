#include<bits/stdc++.h>
using namespace std;

bool cmpa(pair<int,int> a,pair<int,int> b)
{
    return a.first>b.first;
}
bool cmpb(pair<int,int> a,pair<int,int> b)
{
    return a.second>b.second;
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long n,x,y;
    cin>>n>>x>>y;
    vector<pair<long long,long long>> deal(n);
    vector<pair<long long,long long>> copya;
    vector<pair<long long,long long>> copyb;
    for(int i=0;i<n;i++)
    {
        cin>>deal[i].first;
    }
    for(int i=0;i<n;i++)
    {
        cin>>deal[i].second;
    }
    copya=copyb=deal;
    long long suma=0,sumb=0;
    long long ansa=0;
    sort(copya.begin(),copya.end(),cmpa);
    sort(copyb.begin(),copyb.end(),cmpb);
    long long i=0;

    while(suma<=x&&sumb<=y&&i<n)
    {
        suma+=copya[i].first;
        sumb+=copyb[i].second;

        ansa++;
        i++;
    }
    cout<<ansa<<"\n";
    return 0;
}