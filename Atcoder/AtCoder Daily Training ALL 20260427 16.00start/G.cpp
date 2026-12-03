#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<vector<int>> xianzhi(n+5);
    vector<int> front(n+5,0);
    priority_queue<int,vector<int>,greater<int>> num;

    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        front[b]++;
        xianzhi[a].push_back(b);
    }

    for(int i=1;i<=n;i++)
    {
        if(front[i]==0)
        num.push(i);
    }
    vector<int> ans;
    while(!num.empty())
    {
        int i=num.top();
        ans.push_back(i);
        num.pop();
        for(auto j:xianzhi[i])
        {
            front[j]--;
            if(front[j]==0)
            num.push(j);
        }
    }
    
    if(ans.size()!=n)
    cout<<-1<<"\n";
    else
    {
        for(int i=0;i<ans.size();i++)
        cout<<ans[i]<<(i==ans.size()-1?"\n":" ");
    }
    return 0;
}