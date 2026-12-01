#include <iostream>
#include <string.h> 

using namespace std;

int main() {
    char kalimat1[50] = "Teknik";
    char kalimat2[50] = "Informatika";
    strcat(kalimat1, kalimat2);
    
    cout << "Kalimat1 = Teknik" << endl;
    cout << "Kalimat2 = Informatika" << endl;
    cout << "Menjadi  : " << kalimat1 << endl;
    
    return 0;
}