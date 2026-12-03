#include<bits/stdc++.h>
using namespace std;
int a[200000],vis[200000];
vector<int>v1,v2;
bool check(int n,int x){
	int i,s1,s2,flag;
	for(i=0;i<x;i++)vis[i]=0;
	for(i=0;i<n;i++)
	{
		if(a[i]<x&&vis[a[i]]==0)vis[a[i]]=1;
		else v2.push_back((a[i]-1)/2);
	}
	for(i=0;i<x;i++)
	{
		if(!vis[i])v1.push_back(i);
	}
	s1=v1.size();
	s2=v2.size();
	if(s1>s2)
	{
		v1.clear();
		v2.clear();
		return 0;
	}
	for(i=0;i<v1.size();i++)
	{
		if(v2[i-s1+s2]<v1[i])
		{
			v1.clear();
			v2.clear();
			return 0;
		}
	}
	v1.clear();
	v2.clear();
	return 1;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0);
	int T,n,i,l,r,mid;
	for(cin>>T;T>0;T--)
	{
		cin>>n;
		for(i=0;i<n;i++)cin>>a[i];
		sort(a,a+n);
		l=0;
		r=n+1;
		while(r-l>1)
		{
			mid=(l+r)/2;
			if(check(n,mid))l=mid;
			else r=mid;
		}
		cout<<l<<'\n';
	}
	return 0;
}