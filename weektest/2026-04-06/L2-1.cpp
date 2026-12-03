#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;cin>>str;
    stack<char> ans;
    for(int i=0;i<str.size();i++)
    {
        if(str[i]==')')
        {
            string out="";
            while(ans.top()!='(')
            {
                out+=ans.top();
                ans.pop();
            }
            ans.pop();
            reverse(out.begin(),out.end());
            cout<<out<<"\n";
        }
        else
        {
            ans.push(str[i]);
        }
    }
    return 0;
}