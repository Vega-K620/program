#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    vector<int> num(n);
    map<ll,int> check;
    priority_queue<ll> ans;
    ll sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        sum+=num[i];
        if(check.count(num[i])!=0)
        check[num[i]]++;
        else
        check[num[i]]=1;
    }
    for(auto i:check)
    {
        ans.push(i.first*i.second);
    }
    for(int i=0;i<k;i++)
    {
        if(!ans.empty())
        {
            sum-=ans.top();
            ans.pop();
        }
    }
    cout<<sum<<"\n";
    return 0;
}