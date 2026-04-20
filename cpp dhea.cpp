#include <iostream>
using namespace std;

int main(){
	string nama;
	int basis_data,aljabar,pendidikan_agama,struktur_data,pemograman;
	int Hasil;
	double Rata;
	char Predikat;
	
	cout<<"Masukkan Nama : ";
	cin>>nama;
	cout<<"Masukkan Nilai Basis Data : ";
	cin>>basis_data;
	cout<<"Masukkan Nilai Aljabar : ";
	cin>>aljabar;
	cout<<"Masukkan Nilai PAI : ";
	cin>>pendidikan_agama;
	cout<<"Masukkan Nilai SD : ";
	cin>>struktur_data;
	cout<<"Masukkan Nilai Pemograman : ";
	cin>>pemograman;
	
	Hasil = basis_data + aljabar + pendidikan_agama + struktur_data + pemograman;
	Rata = Hasil / 5.0;
	
	if(Rata>=86){
		Predikat = 'A';
    }else if(Rata>=80){
    	Predikat = 'B';
	}else if(Rata>=70){
		Predikat = 'C';
	}else if(Rata>=60){
		Predikat = 'D';
	}else{
		Predikat = 'E';
	}
	
	cout<<"Ini adalah Hasil Data Mahasiswa : "<<endl;
	cout<<"Nama : "<<nama<<endl;
	cout<<"Masukkan Nilai Basis Data : "<<basis_data<<endl;
	cout<<"Masukkan Nilai Aljabar : "<<aljabar<<endl;
	cout<<"Masukkan Nilai PAI : "<<pendidikan_agama<<endl;
	cout<<"Masukkan Nilai SD : "<<struktur_data<<endl;
	cout<<"Masukkan Nilai Pemograman : "<<pemograman<<endl;
	cout<<"Hasil : "<<Hasil<<endl;
	cout<<"Rata : "<<Rata<<endl;
	cout<<"Predikat : "<<Predikat<<endl;
	
	return 0;
	}

