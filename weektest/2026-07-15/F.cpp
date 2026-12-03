#include<bits/stdc++.h>
using namespace std;
#define int long long

string tiangan[10]={"jia","yi","bing","ding","wu","ji","geng","xin","ren","gui"};
string dizhi[12]={"zi","chou","yin","mao","chen","si","wu","wei","shen","you","xu","hai"};
map<string,int> ans;

void solve()
{
    string str;
    cin>>str;
    int start=1984,end=2043;
    int l=0,r=0;
    while(start<=end)
    {
        string temp=tiangan[l]+dizhi[r];
        ans[temp]=start;
        l++;
        r++;
        r%=12;
        l%=10;
        start++;
    }
    cout<<ans[str]<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}