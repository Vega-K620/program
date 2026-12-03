#include<bits/stdc++.h>
using namespace std;
//从小数开始合并可以体力消耗最小使用优先队列
using ll=long long;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    int n;cin>>n;
    int num;
    priority_queue<int,vector<int>,greater<int> >fruit_wt;
    for(int i=0;i<n;i++)
    {
        cin>>num;
        fruit_wt.push(num);
    }
    ll ans=0,newwt=0;
    int len=fruit_wt.size();
    while(fruit_wt.size()>1)
    {
        newwt+=fruit_wt.top();
        fruit_wt.pop();
        newwt+=fruit_wt.top();
        fruit_wt.pop();
        fruit_wt.push(newwt);
        ans+=newwt;
        newwt=0;
    }
    cout<<ans<<"\n";
    return 0;
}