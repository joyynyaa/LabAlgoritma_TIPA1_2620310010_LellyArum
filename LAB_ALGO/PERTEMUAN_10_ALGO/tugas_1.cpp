#include<iostream>
using namespace std;
int hargaSetelahPajak(int hargaDasar){
    return hargaDasar + (hargaDasar * 10/100);
} int main()
{int hargaMawar = 10000;
int hargaFinarMawar = hargaSetelahPajak(hargaMawar);
cout << "harga nawar 1 tangkai Rp." << hargaFinarMawar << endl;

return 0;
}