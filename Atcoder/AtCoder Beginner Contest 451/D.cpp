#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;cin>>n;
    vector<pair<long long, long long>> parts;
    for (long long i=1;i<=1e9;i*=2)
    {
        long long multiplier=1;
        long long temp=i;
        while(temp>0)
        {
            multiplier*=10;
            temp/=10;
        }
        parts.push_back({i,multiplier});
    }
    vector<long long> result;
    for(auto p:parts)
    {
        if(p.first<=1e9) result.push_back(p.first);
    }
    for(int j=0;j<result.size();j++)
    {
        long long num=result[j];
        for(auto p:parts)
        {
            long long val=p.first;
            long long mult=p.second;
            if(num<=(1000000000LL-val)/mult)
            {
                long long next_num=num*mult+val;
                if(next_num<=1e9)
                {
                    result.push_back(next_num);
                }
            }
        }
        if(result.size()>2000000) break;
    }
    sort(result.begin(),result.end());
    result.erase(unique(result.begin(),result.end()), result.end());

    cout<<result[n-1]<<"\n";
    return 0;
}