#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    map<string,char> person;
    for(int i=0;i<n;i++)
    {
        string name;
        char c;
        cin>>name>>c;
        person[name]=c;
    }
    int q;
    cin>>q;
    vector<vector<char>> table(q);
    vector<int> ans;
    for(int i=0;i<q;i++)
    {
        int num;
        cin>>num;
        bool flag=true;
        for(int j=0;j<num;j++)
        {
            string name;
            cin>>name;
            table[i].push_back(person[name]);
            if(person[name]!='i')flag=false;
        }
        if(flag)
        ans.push_back(i+1);
    }
    if(ans.empty())
    {
        cout<<"None"<<"\n";
    }
    else
    {
        for(int i=0;i<ans.size();i++)
        {
            cout<<ans[i]<<(i==ans.size()-1?'\n':' ');
        }
    }
    return 0;
}