#include <iostream>
using namespace std;
int main(){
	int total = 0;
	for (int i = 5; i >= 1; i --){
		int jumlah = 0;		//rest tiap baris
		for (int j = 5; j >= 6 - i; j--){
			int genap = j*2;
			cout<<genap;
			jumlah+=genap;
			if(j>6-i)cout<<" + ";
		}
		total += jumlah;
		cout<<" = "<<jumlah<<endl;
	}
	cout<<"---------- +"<<endl;
	cout<<total;
	return 0;
}
