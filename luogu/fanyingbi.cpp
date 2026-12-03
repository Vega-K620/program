#include<iostream>
#include<string>
using namespace std;

void check(string s1,string s2)
{
    int len=s1.length();
    for(int i=0;i<len;i++)
    {
        if(s1[i]!=s2[i])
        {
            
        }
    }
}
int main()
{
    string s1,s2;
    cin>>s1>>s2;
    if(s1==s2)
    cout<<0;
    else
    check(s1,s2);
}