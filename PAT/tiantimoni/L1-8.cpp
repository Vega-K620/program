#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    string str;
    cin>>str;
    for(int i=0;i<n;i++)
    {
        int num;
        cin>>num;
        if(num==1)
        {
            string s1;cin>>s1;
            if(str.find(s1)!=string::npos)
            cout<<str.find(s1)<<"\n";
            else
            cout<<-1<<"\n";
        }
        else if(num==2)
        {
            string s2,s3;
            cin>>s2>>s3;
            if(str.find(s2)!=string::npos)
            {
                int id=str.find(s2);
                str.erase(id,s2.size());
                str.insert(id,s3);
                cout<<str<<"\n";
            }
            else
            cout<<str<<"\n";
        }
        else
        {
            string c1,c2,s4;
            cin>>c1>>c2>>s4;
            string check=c1+c2;
            if(str.find(check)!=string::npos)
            {
                vector<int> id;
                for(int i=0;i<str.size();i++)
                {
                    if(str.substr(i,check.size())==check)
                    id.push_back(i);
                }
                for(int i=id.size()-1;i>=0;i--)
                str.insert(id[i]+1,s4);
                cout<<str<<"\n";
            }
            else
            cout<<str<<"\n";
        }
    }
    return 0;
}