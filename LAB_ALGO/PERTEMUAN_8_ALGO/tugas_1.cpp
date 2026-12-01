#include<iostream>
#include<string.h>
using namespace std;

int main(){
   char kalimat[100] = "FAKULTAS PARIWISATA DAN TEKNOLOGI INFORMASI";
   int panjang = strlen(kalimat);

   cout << "kalimat : " << kalimat << endl;
   cout << "panjang : " << panjang << " karakter" << endl;

   return 0;
}