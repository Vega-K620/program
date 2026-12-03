#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    string num;
    int n;
    cin>>num>>n;
    string ans = "";
    for(int i=0;i<num.length();i++)
    {
        while(n>0&&!ans.empty()&&ans.back()>num[i])
        {
            ans.pop_back();
            n--;
        }
        ans.push_back(num[i]);
    }

    while(n>0&&!ans.empty())
    {
        ans.pop_back();
        n--;
    }
    int flag=-1;
    for(int i=0;i<ans.length();i++)
    {
        if(ans[i]!='0')
        {
            flag=i;
            break;
        }
    }

    if(flag!=-1)
    {
        for(int i=flag;i<ans.length();i++)
        cout<<ans[i];
    }
    else
    cout<<0;
    return 0;
}