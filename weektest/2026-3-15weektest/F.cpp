#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    int did=0;
    bool got=false;
    string s;
    cin.ignore();
    for(int i=0;i<n;i++)
    {
        s.clear();
        getline(cin,s);
        if(s.find("easy")!=string::npos||s.find("qiandao")!=string::npos)
        continue;
        else
        {
            if(did==m)
            {
                cout<<s<<"\n";
                got=true;
            }
            did++;
        }
        
    }
    if(!got)
    cout<<"Wo AK le"<<"\n";

    return 0;
}