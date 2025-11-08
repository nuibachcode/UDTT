#include<iostream>
using namespace std;
void saptang(float a[],int n){
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(a[i]>a[j])
				swap(a[i],a[j]);
		}
	}
}
float tong(float a[],int left, int right){
	if(left>right)
		return 0;
	if(left==right)
		return a[left];
	int mid = (left+right)/2;
	float trai = tong(a,left,mid);
	float phai = tong(a, mid+1,right);
	return trai+phai;
	
	
}
int main(){
	int n=10;
	float a[10]={1.2,4.3,5.6,2.4,7.6,4.2,6.8,9.8,5.9,3.5};
	saptang(a,n);
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl<<tong(a,0,n-1);
}
