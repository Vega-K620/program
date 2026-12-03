#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    int n;
    cin>>n;
    vector<string> kinnshi(n);
    for(int i=0;i<n;i++)
    cin>>kinnshi[i];
    int v;
    cin>>v;
    cin.ignore();
    getline(cin,str);
    int sum=0;
    for(int i=0;i<n;i++)
    {
        while(str.find(kinnshi[i])!=string::npos)
        {
            if(str.find(kinnshi[i])!=string::npos)
            {
                int finded=str.find(kinnshi[i]);
                sum++;
                str.erase(finded,kinnshi[i].size());
                str.insert(finded,"<censored>");
            }
        }
    }
    
    if(sum>=v)
    {
        cout<<sum<<"\n";
        cout<<"He Xie Ni Quan Jia!"<<"\n";
    }
    else
    cout<<str<<"\n";
    return 0;
}