#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    string str;
    stack<int> stk;
    getline(cin,str);
    string temp="";
    for(int i=0;i<str.size();i++)
    {
        if(str[i]>='0'&&str[i]<='9')
        {
            temp+=str[i];
        }
        else if(str[i]==' ')
        {
            stk.push(stoll(temp));
            temp="";
        }
        else
        {
            if(str[i]=='@')
            {
                cout<<stk.top()<<"\n";
                return;
            }
            int a,b;
            a=stk.top();
            stk.pop();
            b=stk.top();
            stk.pop();
            switch(str[i])
            {
                case '+':stk.push(b+a);break;
                case '-':stk.push(b-a);break;
                case '*':stk.push(b*a);break;
                case '/':stk.push(b/a);break;
            }
        }
    }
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