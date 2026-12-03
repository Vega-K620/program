#include<iostream>
using namespace std;
long long n;
int main(){
	cin>>n;
	n%=60*60*24*1000;
	n/=1000;
    printf("%02d:%02d:%02d",n/3600,n%3600/60,n%60);
	return 0;
}
