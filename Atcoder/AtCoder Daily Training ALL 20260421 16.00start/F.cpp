#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    map<string,int> fold;
    vector<string> ans;
    for(int i=0;i<n;i++)
    {
        string str;
        cin>>str;
        if(fold.count(str)==0)
        {
            fold[str]=1;
            ans.push_back(str);
        }
        else
        {
            fold[str]++;
            string temp=str;
            temp+='(';
            temp+=to_string(fold[str]-1);
            temp+=')';
            ans.push_back(temp);
        }
    }
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<"\n";
    }
    return 0;
}