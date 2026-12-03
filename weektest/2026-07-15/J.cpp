#include <bits/stdc++.h>
using namespace std;
#define int long long

string str;
vector<vector<int>> memo;

int dfs(int pos,int last)
{
    if(pos==str.size()) return 0;
    
    if(memo[pos][last+1]!=-1) return memo[pos][last+1];

    int ans=dfs(pos+1,last);

    int ch=str[pos]-'a';
    if(last==-1||ch>last)
    {
        ans=max(ans,1+dfs(pos+1,ch));
    }

    return memo[pos][last+1]=ans;
}

void solve()
{
    string s,k;
    cin>>s>>k;

    bool temp[26]={false};
    int cnt=0;
    for(char c:s)
    {
        int idx=c-'a';
        if(!temp[idx])
        {
            temp[idx]=true;
            cnt++;
        }
    }
    int intk=0;
    if(k.size()>=3)
    {
        intk=27;
    }
    else
    {
        intk=stoll(k);
    }
    if(cnt<=intk)
    {
        cout<<cnt<<"\n";
        return;
    }

    str="";
    for(int i=0;i<min(intk,(int)26);i++)
    {
        str+=s;
    }
    int len=str.size();
    memo.assign(len,vector<int>(27,-1));

    int ans=dfs(0,-1);
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}