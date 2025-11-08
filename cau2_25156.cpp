#include<bits/stdc++.h>
using namespace std;
struct CHUYENXE{
	string tenNX;
	int soHK;
	int soTien;
};
void sapgiam(CHUYENXE *d,int n){
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(d[i].soTien<d[j].soTien)
				swap(d[i],d[j]);
		}
	}
}
int thamlam(CHUYENXE *d,int n,float m,int &dem){
	float p=0;
	for(int i=0;i<n;i++){
		if(d[i].soTien<=m){
			m-=d[i].soTien;
			p+=d[i].soTien;
			dem++;
		}
		else{
			p+=d[i].soTien;
			dem++;
			break;
		}
			
	}
	return p;
}
void hienthi(CHUYENXE *d,int n){
	for(int i=0;i<n;i++){
		cout<<left<<setw(30)<<d[i].tenNX<<setw(10)<<d[i].soHK<<setw(10)<<d[i].soTien<<endl;
	}
}
int qhd(int f[200][200],CHUYENXE *d,int n,int k){
	for(int j=0;j<=k;j++)
		f[0][j]=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=k;j++){
			f[i][j]=f[i-1][j];
			if(d[i-1].soHK<=j)
			{
				int temp = d[i-1].soTien + f[i-1][j-d[i-1].soHK];
				if(f[i][j]<temp)
					f[i][j]=temp;
			}
		}
		
	}
	return f[n][k];
}
void kiemtra(int f[200][200],CHUYENXE *d,int n,int k,int &q){
	int i=n; int j =k;
	
	while(i!=0){
		if(f[i][j]!=f[i-1][j]){
			cout<<d[i-1].tenNX<<endl;
		j -= d[i-1].soHK;			
		}
	i--;
	}
	
	
}
int main(){
	int n =8;float m = 100;int k =100;
	int dem=0;
	CHUYENXE *d = new CHUYENXE[10]{
	{"An Phu Quy",40,20},
	{"An Binh Tam",49,21},
	{"An Phu ",47,24},
	{"An Quy",41,22},
	{"Phu Quy",48,30},
	{"Hung Van",36,25},
	{"Nhuan Nam",46,28},
	{"Son Tung",43,29}
	};
	sapgiam(d,n);
	cout<<left<<setw(30)<<"ten nha xe"<<setw(10)<<"so hk"<<setw(10)<<"tong tien"<<endl;
	hienthi(d,n);
	float tongtien = thamlam(d,n,m,dem);
	if(tongtien ==0)
	cout<<"khong co dap an";
	else{
		cout<<endl<<"tong so tien ve thu duoc lon hon m la: "<<tongtien<<endl;
	cout<<"cac xe duoc chon la: "<<endl;
	hienthi(d,dem);
	}
	int f[200][200];
	int sokhach = qhd(f,d,n,k);
	int q=0;
	if(sokhach == 0)
		cout<<"khong co phuong an";
	else{
		cout<<"so khach lon nhat ma khong qua suc chua la: "<<sokhach<<endl;
	kiemtra(f,d,n,k,q);
	}
	
	delete [] d;
	return 0;
}

