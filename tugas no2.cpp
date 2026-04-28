#include<iostream>
using namespace std;
int main(){
	int jumlah = 0;

	for(int a = 1; a <= 19; a += 2){
		cout<<a;
		jumlah += a;
		if (a < 19) cout<<" + ";
	}
	cout<<" = "<<jumlah;
	return 0;
}
