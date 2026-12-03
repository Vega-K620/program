//适用栈实现后缀表达式的计算
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);cout.tie(NULL);
    
    string str;
    getline(cin,str);
    stack<ll> ans;
    int len=str.size();
    for(int i=0;i<len;i++)
    {
        if(str[i]=='@')break;
        if(str[i]==' ')continue;
        if(str[i]>'9'||str[i]<'0')
        {
            ll a,b;
            a=ans.top();
            ans.pop();
            b=ans.top();
            ans.pop();
            switch(str[i])
            {
                case '+':ans.push(b+a);break;
                case '-':ans.push(b-a);break;
                case '*':ans.push(b*a);break;
                case '/':ans.push(b/a);break;
            }
        }
        int num=0;
        while(str[i]>='0'&&str[i]<='9')
        {
            num*=10;
            num+=str[i]-'0';
            i++;
        }
        ans.push(num);
    }
    return 0;
}