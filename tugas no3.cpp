#include <iostream>
using namespace std;
int main(){	
	for(int b = 1; b <= 5; b++){
		int jumlah = 0;
		for(int c = 1; c <= b; c++){
			int genap = c * 2;
			cout<<genap;
			jumlah += genap;
			if (c<b) cout<<" + ";
		}
		cout<<" = "<<jumlah<<endl;
	}
	return 0;
}

