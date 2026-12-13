/* ---------------------- */
/* Penggunaan Call By Reference */
/* Program Tambah Nilai */
/* ---------------------- */
#include<conio.h>
#include<stdio.h>
#include<iostream.h>
tambah(int *c, int *d);
main()
{
int a, b;
a = 4;
b = 6;
clrscr();
cout<<"Nilai Sebelum Pemanggilan Fungsi";
cout<<"\na = "<<a<<" b = "<<b;
tambah(&a,&b);
cout<<endl;
cout<<"\nNilai Setelah Pemanggilan Fungsi";
cout<<"\na = "<<a<<" b = "<<b;
getch();
}
tambah(int *c, int *d)
{
*c+=7;
*d+=5;
cout<<endl;
cout<<"\nNilai di Akhir Fungsi Tambah()";
cout<<"\nc = "<<*c<<" d = "<<*d;
}