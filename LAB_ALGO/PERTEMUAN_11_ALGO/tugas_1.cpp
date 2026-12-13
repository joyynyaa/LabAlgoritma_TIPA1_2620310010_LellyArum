#include <iostream>
using namespace std;

int hitungPangkat(int x, int y){
    if(y == 0){
        return 1;
    }else{
        return x * hitungPangkat(x, y - 1);
    }
}

int main(){
    int x,y,hasil;
    
    cout<<"MENGHITUNG PANGKAT DENGAN FUNGSI REKURSIF"<<endl;
    cout<<"Masukan Nilai X = ";
    cin>>x;
    cout<<"Masukan Nilai Y = ";
    cin>>y;
    
    hasil = hitungPangkat(x,y);
    cout<<endl;
    cout<<x<<" Dipangkatkan "<<y<<" = "<<hasil<<endl;
    
    return 0;
}