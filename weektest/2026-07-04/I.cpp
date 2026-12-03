#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    string str;
    cin>>str;
    int n;
    cin>>n;
    stack<int> stk;
    stk.push(str[0]-'0');
    
    for(int i=1;i<str.size();i++)
    {
        while(!stk.empty()&&stk.top()>(str[i]-'0')&&n>0)
        {
            n--;
            stk.pop();
        }
        stk.push(str[i]-'0');
    }
    
    while(!stk.empty()&&n>0)
    {
        stk.pop();
        n--;
    }
    
    stack<int> ans;
    while(!stk.empty())
    {
        ans.push(stk.top());
        stk.pop();
    }
    
    bool qiandaozero=true;
    bool has_output=false;
    
    while(!ans.empty())
    {
        if(ans.top()==0&&qiandaozero)
        {
            ans.pop();
            continue;
        }
        
        qiandaozero=false;
        cout<<ans.top();
        has_output=true;
        ans.pop();
    }

    if(!has_output)
    {
        cout<<0;
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}