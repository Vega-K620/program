#include <bits/stdc++.h>
using namespace std;

string simplify(const string& s)
{
    string res;
    res.reserve(s.length());
    
    for(char c:s)
    {
        res+=c;
        int n=res.length();
        if(n>=4&&res[n-4]=='('&&res[n-3]=='x'&&res[n-2]=='x'&&res[n-1]==')')
        {
            res.resize(n-4);
            res+="xx";
        }
    }
    return res;
}

void solve()
{
    string A,B;
    cin>>A>>B;
    if(simplify(A)==simplify(B))
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int T;
    cin>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}