#include <iostream>

using namespace std;

void hesapla(int sayi1,int sayi2,int& toplam,float& bolum,int& fark,int& carpim);


int main(){
    
    int t,c,f,sayi1,sayi2;
    float b;
    cout << "1. sayiyi giriniz";
    cin >> sayi1;
    cout << "2. sayiyi giriniz";
    cin >> sayi2;

    hesapla(sayi1,sayi2,t,b,f,c);
    cout << sayi1 << " + " << sayi2 << " = " << t << endl;
    cout << sayi1 << " - " << sayi2 << " = " << f << endl;
    cout << sayi1 << " x " << sayi2 << " = " << c << endl;
    cout << sayi1 << " / " << sayi2 << " = " << b << endl;
}


void hesapla(int sayi1,int sayi2,int& toplam,float& bolum,int& fark,int& carpim){
    toplam = sayi1+sayi2;
    carpim = sayi1*sayi2;
    fark = sayi1-sayi2;
    bolum = sayi1/sayi2;
}