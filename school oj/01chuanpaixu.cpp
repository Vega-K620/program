#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int one(string ch)
{
    int len,sum=0;
    len=ch.length();
    for(int i=0;i<len;i++)
    {
        if(ch[i]=='1')
        sum++;
    }
    return sum;
}

bool cmp(string ch1,string ch2)
{
    if(ch1.length()!=ch2.length())
    return ch1.length()<ch2.length();
    else if(one(ch1)!=one(ch2))
    return one(ch1)<one(ch2);
    else
    return ch1<ch2;
}

int main()
{
    int n;
    string ch_s[105];
    cin>>n;
    for(int i=0;i<n;i++)
    cin>>ch_s[i];
    sort(ch_s,ch_s+n,cmp);
    for(int i=0;i<n;i++)
    cout<<ch_s[i]<<"\n";
}