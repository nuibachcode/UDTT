#include<iostream>
using namespace std;
int dequy(int a[],int n){
	if(n==0)
		return 0;
	else
		return (a[n-1]%2==0)? dequy(a,n-1)+a[n-1]: dequy(a,n-1);
}
int main(){
	int n=10;
	int a[10]={5,4,3,2,1,6,7,8,9,10};
	cout<<dequy(a,n);
}
