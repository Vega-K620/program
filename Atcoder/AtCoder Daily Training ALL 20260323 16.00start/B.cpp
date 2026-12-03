#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<pair<string,long long>> per(n);
    int minnum=INT_MAX;
    int no=0;
    for(int i=0;i<n;i++)
    {
        cin>>per[i].first>>per[i].second;
        if(minnum>per[i].second)
        {
        	no=i;
        	minnum=per[i].second;
		}
    }
    for(int i=no;i<per.size();i++)
    cout<<per[i].first<<"\n";
    for(int i=0;i<no;i++)
    cout<<per[i].first<<"\n";
    return 0;
}