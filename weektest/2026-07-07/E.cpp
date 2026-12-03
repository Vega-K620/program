#include <bits/stdc++.h>
using namespace std;
#define int long long

vector<int> g[26];
int d[26];
bool visited[26];
int book[26];

void solve()
{
    int n;
    cin>>n;

    vector<string> str(n);
    for(int i=0;i<n;i++)
    {
        cin>>str[i];
        for(char c:str[i])
        {
            visited[c-'a']=true;
        }
    }

    string target;
    cin>>target;
    for(char c:target)
    {
        visited[c-'a']=true;
    }

    for(int i=0;i<n-1;i++)
    {
        string& s1=str[i];
        string& s2=str[i+1];
        int len=min(s1.size(),s2.size());
        bool found=false;
        
        for(int j=0;j<len;j++)
        {
            if(s1[j]!=s2[j])
            {
                int u=s1[j]-'a';
                int v=s2[j]-'a';
                g[u].push_back(v);
                d[v]++;
                found=true;
                break;
            }
        }

        if(!found&&s1.size()>s2.size())
        {
            cout<<0<<"\n";
            return;
        }
    }

    int cnt=0;
    queue<int> q;
    for(int i=0;i<26;i++)
    {
        if(visited[i])
        {
            cnt++;
            if(d[i]==0)
            {
                q.push(i);
            }
        }
    }

    vector<int> que;
    while(!q.empty())
    {
        if(q.size()>1)
        {
            cout<<0<<"\n";
            return;
        }
        
        int u=q.front();
        q.pop();
        que.push_back(u);

        for(int v:g[u])
        {
            d[v]--;
            if(d[v]==0)
            {
                q.push(v);
            }
        }
    }

    if(que.size()!=cnt)
    {
        cout<<0<<"\n";
        return;
    }

    for(int i=0;i<26;i++)
    {
        book[i]=-1;
    }
    for(int i=0;i<que.size();i++)
    {
        book[que[i]]=i; 
    }
    string ans="";
    for(char c:target)
    {
        int temp=book[c-'a'];
        if(temp==-1)
        {
            cout<<0<<"\n";
            return;
        }
        ans+=(char)('a'+temp);
    }

    cout<<ans<<"\n";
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