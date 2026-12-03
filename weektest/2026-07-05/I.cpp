#include <bits/stdc++.h>
using namespace std;
#define int long long

struct cmp{
    bool operator()(const pair<string,int> &a,const pair<string,int> &b)
    {
        return a.second<b.second;
    }
};

priority_queue<pair<string,int>,vector<pair<string,int>>,cmp> pque; 

void solve()
{
    string str;
    cin>>str;
    if(str=="push")
    {
        string name;
        int k;
        cin>>name>>k;
        pque.push({name,k});
    }
    else
    {
        if(pque.empty())
        {
            cout<<"none"<<"\n";
        }
        else
        {
            pair<string,int> temp=pque.top();
            pque.pop();
            cout<<temp.first<<" "<<temp.second<<"\n";
        }
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}