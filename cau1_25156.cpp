#include<bits/stdc++.h>
using namespace std;
void saptang(float a[],int n){
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(a[i]>a[j])
				swap(a[i],a[j]);
		}
	}
}
float cdt(float a[], int left, int right, int k) {
	if (left > right)return -1;
	if (left == right) return (a[left]==k) ?left : -1;
	int mid = (left+right)/2;
	int trai = cdt(a,left,mid,k);
	return (trai!=-1)? trai : cdt(a,mid+1,right,k);
}
int main(){
	int n = 13;
	float a[13]={1,4,6,8,9,3,7,2,12,54,32,65,13};
	float k = 4;
	saptang(a,n);
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl<<cdt(a,0,12,k);
	return 0;
}
