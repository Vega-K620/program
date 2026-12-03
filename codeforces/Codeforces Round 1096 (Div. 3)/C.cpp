#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    vector<int> san;
    vector<int> ou;
    vector<int> num6;
    vector<int> qita;
    int num2=0,num3=0;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        if(temp%6==0)
        num6.push_back(temp);
        else
        {
            if(temp%2==0)
            ou.push_back(temp);
            else
            {
                if(temp%3==0)
                san.push_back(temp);
                else
                qita.push_back(temp);
            }
        }
    }
    vector<int> ans;

    for(int i:ou)
    ans.push_back(i);
    for(int i:qita)
    ans.push_back(i);
    for(int i:san)
    ans.push_back(i);
    for(int i:num6)
    ans.push_back(i);
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<(i==ans.size()-1?"\n":" ");
    }
}

int main()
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