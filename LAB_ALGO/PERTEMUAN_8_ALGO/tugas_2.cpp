#include<iostream>
#include<string.h>
#include<ctype.h>
using namespace std;

int main(){
    char kalimat[100] = "KAMPUS UNGU INSITUT BISNIS DAN INFORMATIKA KESATUAN ";
    char hasilBalik[100];
    int panjang = strlen(kalimat);

    for(int i = 0; i < panjang; i++){
        hasilBalik[i] = kalimat[panjang - 1 - i];
    }
    hasilBalik[panjang] = '\0';

    for (int i = 0; i < panjang; i++) {
        hasilBalik[i] = tolower(hasilBalik[i]);
    }

    cout << "asli : " << kalimat << endl;
    cout << "balik: " << hasilBalik << endl;
    
    return 0;

}