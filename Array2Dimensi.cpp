#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	cout<<" --------------------- "<<endl;
	cout<<"|   TAHUN PENJUALAN   |"<<endl;
	cout<<" --------------------- "<<endl;
	
	string angka [3][4]={{"2021", "150", "100", "210"},
	{"2022", "159","125", "125"}, {"2023", "230", "150", "156"}
	};
	cout<<"| No"<<setw(7)<<angka[0][0]<<" "<<angka[1][0]<<" "<<angka[2][0]<<" |"<<endl;
	cout<<"| 1"<<setw(7)<<angka[0][1]<<"  "<<angka[1][1]<<"  "<<angka[2][1]<<"  |"<<endl;
	cout<<"| 2"<<setw(7)<<angka[0][2]<<"  "<<angka[1][2]<<"  "<<angka[2][2]<<"  |"<<endl;
	cout<<"| 3"<<setw(7)<<angka[0][3]<<"  "<<angka[1][3]<<"  "<<angka[2][3]<<"  |"<<endl;
	cout<<" --------------------- "<<endl;
}
