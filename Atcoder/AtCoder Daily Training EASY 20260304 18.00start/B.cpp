#include<bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);cin.tie(NULL);
  int n;
  long long a,b;
  cin>>n>>a>>b;
  vector<long long> num(n);
  for(int i=0;i<n;i++)
  cin>>num[i];
  int ans=a+b;
  for(int i=0;i<n;i++)
  {
    if(ans==num[i])
    {
      cout<<i+1<<"\n";
      break;
    }
  }
  return  0;
}