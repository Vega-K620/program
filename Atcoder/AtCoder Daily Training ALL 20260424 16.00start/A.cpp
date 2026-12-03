#include<bits/stdc++.h>
using namespace std;
using ll=long long;

bool check(string f,string s)
{
    if(f.size()!=s.size())
    return false;
    else if(f.size()==0)
    return true;
    else
    {
        int len=f.size();

        for(int i=0;i<len;i++)
        {
            if(f[i]!='1'||s[i]!='2')
            return false;
        }
        return true;
    }
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    int n;
    cin>>n>>str;
    if(str.find('/')!=string::npos&&str.size()==n)
    {
        int ip=str.find('/');
        string f=str.substr(0,ip),s=str.substr(ip+1);

        if(check(f,s))
        cout<<"Yes"<<"\n";
        else
        cout<<"No"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
    return 0;
}