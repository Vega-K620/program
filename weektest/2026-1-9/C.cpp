#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    string str;
    getline(cin,str);
    int len=str.size();
    stack<char> ansstr;
    for(int i=0;i<len;i++)
    {
        if(str[i]=='@')
        {
            while(!ansstr.empty())ansstr.pop();continue;
        }
        else if(str[i]=='#')
        {
            if(!ansstr.empty())
            ansstr.pop();continue;
        }
        else
        ansstr.push(str[i]);
    }

    int lenout=ansstr.size();

    stack<char> outstr;
    for(int i=0;i<lenout;i++)
    {
        outstr.push(ansstr.top());
        ansstr.pop();
    }
    for(int i=0;i<lenout;i++)
    {
        cout<<outstr.top();
        outstr.pop();
    }
    return 0;
}