#include<iostream>
#include<string>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    //查找固定字串才4个字符，直接使用暴力查找，懒得写kmp
    int n;cin>>n;
    int ans=0;
    string str;
    cin>>str;

    int i=0;
    while(i + 3 < n)
    {
        if(str[i]=='2'&&str[i+1]=='0'&&str[i+2]=='2'&&str[i+3]=='6')
        {
            ans++;
            i+=4;
        }
        else
        {
            i++;
        }
    }
    cout<<ans<<"\n";
}