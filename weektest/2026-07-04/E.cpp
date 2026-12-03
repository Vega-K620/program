#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    string str;
    getline(cin,str);
    stack<char> stk;
    for(int i=0;i<str.size();i++)
    {
        if(str[i]=='@')break;
        if(str[i]=='(')
        {
            stk.push('(');
        }
        else if(str[i]==')')
        {
            if(!stk.empty()&&stk.top()=='(')
            {
                stk.pop();
            }
            else
            {
                cout<<"NO"<<"\n";
                return;
            }
        }
    }
    if(stk.empty())
    cout<<"YES"<<"\n";
    else
    cout<<"NO"<<"\n";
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
}