#include<bits/stdc++.h>
using namespace std;
bool exists[11][11][26];

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin >> n;
    vector<pair<int, int>> ribs(n);
    for(int i=0;i<n;i++)
    {
        cin>>ribs[i].first>>ribs[i].second;
    }

    int m;
    cin >> m;
    vector<string> s(m);
    for(int i=0;i<m;i++)
    {
        cin>>s[i];
        int len=s[i].size();
        for(int pos=1;pos<=len;pos++)
        {
            exists[len][pos][s[i][pos-1]-'a']=true;
        }
    }
    for(int i=0;i<m;i++)
    {
        if(s[i].size()!=n)
        {
            cout << "No\n";
            continue;
        }
        bool possible = true;
        for(int j=0;j<n;j++) {
            int target_len=ribs[j].first;
            int target_pos=ribs[j].second;
            char target_char=s[i][j];
            if (!exists[target_len][target_pos][target_char-'a'])
            {
                possible=false;
                break;
            }
        }
        if(possible)cout<<"Yes\n";
        else cout<<"No\n";
    }
    return 0;
}