#include<bits/stdc++.h>
using namespace std;

vector<bool> used(10,false);
vector<string> str;

bool check(string a,string b)
{
    int len=a.size();
    int diff=0;
    for(int i=0;i<len;i++)
    {
        if(a[i]!=b[i])
        diff++;
    }
    if(diff==1)
    return true;
    return false;
}

bool checkdfs(int i,int count)
{
    if(count==str.size())
    return true;

    used[i]=true;
    for(int j=0;j<str.size();j++)
    {
        if(i==j)continue;
        if(used[j])continue;
        if(check(str[i],str[j]))
        {
            if(checkdfs(j,count+1))
            return true;
        }
    }
    used[i]=false;
    return false;
    
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,len;
    cin>>n>>len;
    for(int i=0;i<n;i++)
    {
        string tp;
        cin>>tp;
        str.push_back(tp);
    }
    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<used.size();j++)
        used[j]=false;
        if(checkdfs(i,1))
        {
            cout<<"Yes"<<"\n";
            return 0;
        }
    }
    cout<<"No"<<"\n";
    return 0;
}