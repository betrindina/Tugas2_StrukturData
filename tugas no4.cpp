#include <iostream>
using namespace std;
int main(){
	for(int i = 1; i <= 5; i++){
		int hasil = 1;
		for(int j=1; j <= i; j++){
			int ganjil = j*2-1;
			cout<<ganjil;
			
			hasil=hasil*ganjil;
			if(j<i) cout<<" * ";
		}
		cout<<" = "<<hasil<<endl;
	}
	return 0;
}
