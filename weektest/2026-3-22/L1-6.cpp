#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    cin>>str;
    int n;
    cin>>n;
    while(n--)
    {
        int a,b;
        string s1,s2;
        cin>>a>>b>>s1>>s2;
        string temp=str.substr(a-1,b-a+1);
        str.erase(a-1,b-a+1);

        string finds=s1+s2;
        size_t findstart=str.find(finds);

        if(findstart!=string::npos)
        {
            str.insert(findstart+s1.size(),temp);
        }
        else
        {
            str.append(temp); 
        }
    }
    cout<<str<<"\n";
    return 0;
}