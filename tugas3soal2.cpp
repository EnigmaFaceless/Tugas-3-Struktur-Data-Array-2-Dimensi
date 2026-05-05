#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
	int banyak_jenis;
	char kode[10];
	int banyak_beli[10];
	string jenis_potong[10];
	long harga_satuan[10],jumlah_harga[10];
	long total_bayar = 0, pajak, grand_total;
	
	
	cout <<" _______________________________" <<endl;
	cout <<"|     GEROBAK FRIED CHICKEN     |"<< endl;
	cout <<"|-------------------------------|" << endl;
	cout <<"|Kode | Jenis Potong  |  Harga  |" << endl;
	cout <<"|-------------------------------|" << endl;
	cout <<"|D    | Dada          |  Rp.2500|" << endl;
	cout <<"|P    | Paha          |  Rp.2000|" << endl;
	cout <<"|S    | Sayap         |  Rp.1500|" << endl;
	cout <<"|_____|_______________|_________|" << endl << endl;
	
	cout << "Banyak Jenis :    ";
	 cin>>banyak_jenis;
	
	for (int i = 0; i < banyak_jenis; i++){
	cout << "Jenis Ke- "	<< i+1 << endl;
	cout << "Jenis Potong [D/P/S] : ";
	cin>>kode[i];
	cout << "Banyak Potong       :  ";
	cin>>banyak_beli[i];
	
	if (kode [i] == 'D' || kode[i] == 'd'){
		jenis_potong[i] = "Dada";
		harga_satuan[i] = 2500;
	}else if (kode [i] == 'P' || kode[i] == 'p'){
		jenis_potong[i] = "Paha";
		harga_satuan [i]= 2000;
	}else if (kode [i] == 'S' || kode[i] == 's'){
		jenis_potong[i] = "Sayap";
		harga_satuan[i] = 1500;
	}else{
		jenis_potong[i] = "Kode Salah";
		harga_satuan[i] = 0;
	}
	jumlah_harga[i] = harga_satuan[i] * banyak_beli[i];
	total_bayar += jumlah_harga[i];
	cout<< "-----------------" <<endl;
	}
	system("cls");
	
	cout << " __________________________________________ " << endl;
	cout << "|          GEROBAK FRIED CHICKEN           |" << endl;
	cout << " ------------------------------------------ " << endl;
	cout << "|No. Jenis      Harga     Banyak   Jumlah" << "  |" << endl;
	cout << "|    Potong     Satuan    Beli     Harga" << "   |" << endl;
	cout << " ------------------------------------------ "<<endl;
	
	for (int i = 0; i < banyak_jenis; i++){
		cout << setiosflags(ios::left) << setw(5) << i + 1;
		cout << setw(11) << jenis_potong[i];
		cout << setw(10) << harga_satuan[i];
		cout << setw(8) << banyak_beli[i];
		cout << "Rp. " << jumlah_harga[i] << endl;
	}
	pajak = 0.1 * total_bayar;
	grand_total = total_bayar + pajak;
	
	cout << " ------------------------------------------ " << endl;
	cout << "|                   Jumlah  Bayar Rp." << total_bayar << " |" <<endl;
	cout << "|                   Pajak   10%   Rp." << pajak << "  |" << endl;
	cout << "|                   Total   Bayar Rp." << grand_total << " |" <<endl;
	cout << " ------------------------------------------" << endl; 
	return 0;
	}
