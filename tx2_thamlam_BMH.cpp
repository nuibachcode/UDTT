#include<iostream>
#include<iomanip>
#include<cstring>
using namespace std;
struct GIAOTRINH{
	string tenGT;
	string tenTG;
	float giaBia;
};
void saptang(GIAOTRINH *d, int n){
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(d[i].giaBia>d[j].giaBia)
				swap(d[i],d[j]);
		}
	}
}
void hienthi(GIAOTRINH *d,int n){
	for(int i=0;i<n;i++){
		cout<<left<<setw(30)<<d[i].tenGT<<setw(20)<<d[i].tenTG<<setw(10)<<d[i].giaBia<<endl;
	}
}
int C(GIAOTRINH *d, int n,float p){
	int dem=0;
	for(int i=0;i<n;i++){
		if(d[i].giaBia<=p){
			p-=d[i].giaBia;
			dem++;
		}
		else {
			break;
		}
	}
	return dem;
}
int char_in_string(char ch,char *s){
	int i =0;
	while(s[i]!='\0'){
		if(ch==s[i]){
			return i;
		}
		i++;
	}
	return -1;
}
bool BMH(char *t,char *p){
	int v= strlen(p);int i=v-1;
	while(i<=strlen(t)){
		int k = v-1;
		while(k>-1&&t[i]==p[k]){
			k--;i--;
		}
		if(k<0)
			return true;
		else{
			int x = char_in_string(t[i],p);
			if(x<0)
				i=i+v;
			else
				i=i+v-x-1;
		}
	}
	return false;
}
void kiemtra(GIAOTRINH *d,int n,char *p,int &count){
	for(int i =0;i<n;i++){
		if(BMH((char *)d[i].tenGT.c_str(),p)){
			cout<<left<<setw(30)<<d[i].tenGT<<setw(20)<<d[i].tenTG<<setw(10)<<d[i].giaBia<<endl;
			count++;
		}
	}
}
int main(){
	int n=5;
	int p =100000;
	GIAOTRINH *d = new GIAOTRINH[5]{
	{"Ngon ngu lap trinh python","Bach Sy Nui",30000},
	{"Ngon ngu lap trinh java","Truong Van Phong",40000},
	{"Ngon ngu lap trinh c++","Nguyen Thi Tra My",20000},
	{"Ngon ngu python","Tran Thi Ngoc",60000},
	{"lap trinh python","Hoang The Duyet",70000}
	};
	saptang(d,n);
	hienthi(d,n);
	int dem = C(d,n,p);
	cout<<"co the mua duoc nhieu nhat so giao trinh la: "<<dem<<endl;
	cout<<"cac giao trinh do la: "<<endl;
	hienthi(d,dem);
	char *ps = {"lap trinh"};
	int count =0;
	kiemtra(d,n,ps,count);
	cout<<"so giao trinh danh cho lap trinh la: "<<count;
}
