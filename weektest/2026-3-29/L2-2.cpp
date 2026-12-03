#include<bits/stdc++.h>
using namespace std;

string getAbbr(const string& s)
{
    string res="";
    if(s.empty())return res;
    res+=s[0];
    for(int i=1;i<s.size();i++)
    {
        if(s[i]!=' '&&s[i-1]==' ')
        res+=s[i];
    }
    return res;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    string dummy;
    getline(cin,dummy);
    map<string,vector<string>> dict;
    for(int i=0;i<n;i++)
    {
        string line;
        getline(cin, line);
        if (line.empty()) continue;
        string abbr = getAbbr(line);
        dict[abbr].push_back(line);
    }
    for(auto& pair:dict)
    {
        sort(pair.second.begin(),pair.second.end());
    }


    
    int m;
    cin>>m;
    getline(cin,dummy);
    while(m--)
    {
        string query;
        getline(cin,query);
        string queryAbbr=getAbbr(query);
        if(dict.count(queryAbbr))
        {
            const vector<string>& res=dict[queryAbbr];
            for(int i=0;i<res.size();i++)
            {
                cout<<res[i]<<(i==res.size()-1?"":"|");
            }
            cout<<"\n";
        }
        else
        {
            cout<<query<<"\n";
        }
    }

    return 0;
}