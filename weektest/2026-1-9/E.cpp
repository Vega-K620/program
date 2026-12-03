#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    stack<char> kuohao;
    string str;
    getline(cin,str);
    int len;
    len=str.size();
    bool flag=1;
    for(int i=0;i<len;i++)
    {
        if(str[i]==')')
        {
            if(kuohao.empty())
            {
                flag=0;
                break;
            }
            else if(kuohao.top()==')')
            {
                flag=1;
                break;
            }
            else if(kuohao.top()=='(')
            {
                kuohao.pop();
            }
        }
        if(str[i]=='(')
        {
            kuohao.push(str[i]);
        }
    }
    if(kuohao.empty()&&flag==1)
    {
        cout<<"YES"<<"\n";
    }
    else
    {
        cout<<"NO"<<"\n";
    }
    return 0;
}