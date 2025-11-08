#include<bits/stdc++.h>
using namespace std;
int thamlam(float a[],int n,int C,int &D){
	int tong =0;
	for(int i=0;i<n;i++){
		if(a[i]<=C){
			C-=a[i];
			D++;
			tong+=a[i];
		}
		else 
			break;
	}
	return tong;
}
int char_in_string(char ch, char *t){
	int i=0;
	while(t[i]!='\0')
	{
		if(t[i]==ch)
			return i;
			i++;
	}
	return -1;
}
bool BMH(char *t,char *p){
	int v = strlen(p),i=v-1;
	while(i<=strlen(t)){
		int k=v-1;
		while(k>-1&&t[i]==p[k]){
			k--;i--;
		}
		if(k<0)
			return true;
		else{
			int x = char_in_string(t[i],p);
			if(x<0)
				i= i+v;
			else
				i = i+v-x-1;
		}
	}
	return false;
}
void hienthi(float a[],int n){
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
}
int main(){
	int n=8;
	float a[8]={1.2,2.3,3.4,4.5,5.6,6.7,7.8};
	int C=5;
	char *P={"nui dep zai"};
	char *Q={"kdep"};
	int D=0;
	int reduce = thamlam(a,n,C,D);
	cout<<"co the nhieu nhat so phan tu la: "<<D<<endl;
	cout<<"cac phan tu do la: "<<endl;
	hienthi(a,D);
	if(BMH(P,Q))
		cout<<"co";
	else
		cout<<"khong";
	return 0;
}
