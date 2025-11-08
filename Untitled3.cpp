#include<iomanip>
#include<iostream>
using namespace std;
struct CHUYENXE{
	string tenXe;
	int soHK;
	float tienVe;//don vi trieu VND
};
int thamlam(CHUYENXE *d,int n,int m,int &p){
	int u=0;
	for(int i=0;i<n;i++){
		if(d[i].tienVe<=m)
		{
			m-=d[i].tienVe;
			u++;
			p+=d[i].tienVe;
		}
		else{
			p = p+d[i].tienVe;
			u++;
			break;
		}
	}
	return u;
}
void hienthi(CHUYENXE *d,int n){
	for(int i=0;i<n;i++){
		cout<<left<<setw(15)<<d[i].tenXe<<setw(10)<<d[i].soHK<<setw(10)<<d[i].tienVe<<endl;
	}
}
int qhd(float f[100][100],CHUYENXE *d,int n,int k){
	for(int j =0;j<=k;j++)
		f[0][j]=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=k;j++){
			f[i][j]=f[i-1][j];
			if(d[i-1].soHK<=j)
			{
				int temp = d[i-1].tienVe + f[i-1][j-d[i-1].soHK];
				if(f[i][j]<temp){
					f[i][j]=temp;
				}
			}
		}
	}
	int t = f[n][k];
	return t;
}
void kiemtra(float f[100][100],CHUYENXE *d,int n,int k,int &q){
	int i=n;int j = k;
	
	while(i!=0){
		if(f[i][j]!=f[i-1][j])
		{
			cout<<left<<setw(15)<<d[i-1].tenXe<<setw(10)<<d[i-1].soHK<<setw(10)<<d[i-1].tienVe<<endl;
			q++;
			j = j - d[i-1].soHK;
		}
		i--;
	}
	
}
int main(){
	int n=8;
	int m = 80;
	int p=0;
	float f[100][100];
	int k = 99;
	int q=0;
	CHUYENXE *d = new CHUYENXE[8]{
	{"an phu quy",40,20},
	{"phu quy",47,19},
	{"an phu",45,18},
	{"an quy",32,16},
	{"quy",42,15},
	{"an",36,14},
	{"an binh tam",42,13},
	{"nhuan nam",43,12}
	};
	hienthi(d,n);
	cout<<"so chuyen xe it nhat la: "<<thamlam(d,n,m,p)<<endl;
	cout<<"tien ve p la: "<<p<<endl;
	cout<<"tong so tien lon nhat la: "<<qhd(f,d,n,k)<<endl;
	kiemtra(f,d,n,k,q);
	cout<<endl<<"so chuyen xe la: "<<q<<endl;
	return 0;
}
