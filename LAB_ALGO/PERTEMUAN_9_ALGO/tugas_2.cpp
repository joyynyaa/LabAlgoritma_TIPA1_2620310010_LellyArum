#include <iostream>
#include <string>
using namespace std;

int main() {
    int banyak_jenis;
    int harga_satuan[50];
    int banyak_beli[50];
    int jumlah_harga[50];
    string jenis_potong[50];
    char kode;
    
    cout << "GEROBAK FRIED CHICKEN" << endl;
    cout << "---------------------" << endl;
    cout << " Kode   Jenis           Harga            " << endl;
    cout << "-----------------------------------" << endl;
    cout << "  D     Dada            Rp. 2500         " << endl;
    cout << "  P     Paha            Rp. 2000         " << endl;
    cout << "  S     Sayap           Rp. 1500         " << endl;;
    cout << "-----------------------------------" << endl;

    cout << "Banyak Jenis : ";
    cin >> banyak_jenis;

    for (int i = 0; i < banyak_jenis; i++) {
        cout << "Jenis Ke - " << (i + 1) << endl;
        cout << "Jenis Potong [D/P/S] : ";
        cin >> kode;

        cout << "Banyak Potong        : ";
        cin >> banyak_beli[i];

        switch (kode) {
            case 'D':
            case 'd':
                jenis_potong[i] = "Dada";
                harga_satuan[i] = 2500;
                break;
            case 'P':
            case 'p':
                jenis_potong[i] = "Paha";
                harga_satuan[i] = 2000;
                break;
            case 'S':
            case 's':
                jenis_potong[i] = "Sayap";
                harga_satuan[i] = 1500;
                break;
            default:
                cout << "Kode tidak valid! Silakan ulangi" << endl;;
                i--;
                continue;
 }
        jumlah_harga[i] = harga_satuan[i] * banyak_beli[i];
    }

    int total_bayar = 0;
    cout << "Layar Keluaran" << endl;
    cout << "                 GEROBAK FRIED CHICKEN                   " << endl;
    cout << "---------------------------------------------------------" << endl;
    cout << "No.     Jenis       Harga       Banyak      Jumlah" << endl;
    cout << "        Potong      Satuan      Beli        Harga " << endl;
    cout << "---------------------------------------------------------" << endl;

    for (int i = 0; i < banyak_jenis; i++) {
        cout << (i + 1) << "     " 
             << jenis_potong[i] << "         Rp." 
             << harga_satuan[i] << "     " 
             << banyak_beli[i] << "     Rp." 
             << jumlah_harga[i] << endl;
        
        total_bayar += jumlah_harga[i];
    }
    double pajak = total_bayar * 0.10;
    double total_akhir = total_bayar + pajak;

    cout << "---------------------------------------------------------" << endl;
    cout << "            Jumlah Bayar : Rp. " << total_bayar << endl;
    cout << "            Pajak 10%    : Rp. " << pajak << endl;
    cout << "            Total Bayar  : Rp. " << total_akhir << endl;
    cout << "---------------------------------------------------------" << endl;

    return 0;
}