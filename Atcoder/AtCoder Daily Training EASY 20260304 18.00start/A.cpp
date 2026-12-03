#include<bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cin>>s;
  int len;
  len=s.size();
  for(int i=0;i<len;i+=2)
  {
    cout<<s[i+1]<<s[i];
  }
  return  0;
}