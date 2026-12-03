#include<bits/stdc++.h>
using namespace std;
long long highest=1;
unordered_map<long long,vector<long long>> tizi;
unordered_map<long long,bool> serched;
void dfs(long long start)
{
    serched[start]=true;
    highest=max(highest,start);
    if(tizi.count(start)==0)
    {
        
        return;
    }
    for(auto i:tizi[start])
    {
        if(serched.count(i)!=0)
        if(serched[i]==true)
        continue;
        dfs(i);
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        long long num,num2;
        cin>>num>>num2;
        
        tizi[num].push_back(num2);
        tizi[num2].push_back(num);
    }
    if(tizi.count(1)==0)
    {
        cout<<1<<"\n";
        return 0;
    }
    else
    {
        dfs(1);
        cout<<highest<<"\n";
    }
    return 0;
}