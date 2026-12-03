#include<bits/stdc++.h>
using namespace std;

int main()
{
    string S;
    cin>>S;

    long long total_count=0;
    long long current_len=0;
    char last_char='\0';

    for(char c:S)
    {
        if(c!=last_char)
        {
            current_len++;
        }
        else
        {
            current_len=1;
        }
        total_count+=current_len;
        last_char=c;
    }
    cout<<total_count%998244353<<"\n";

    return 0;
}