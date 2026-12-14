#include <iostream>
using namespace std;

// fonksiyonları deklare etme
void Toplama(int sayi1, int sayi2);
void Carpma();
float bolme1();
float bolme2(int sayi1, int sayi2);

int main()
{
    //fonksiyonları çağırma
    Carpma();
    Toplama(1, 2);
    cout << bolme1() << endl;
    cout << bolme2(4, 2) << endl;
}
// değer döndürme: yok , Parametre: yok
void Carpma()
{
    cout << "3*5=" << 3 * 5;
}
// değer döndürme: yok, Parametre: var

void Toplama(int sayi1, int sayi2)
{
    cout << sayi1 << "*" << sayi2 << " = " << sayi1 * sayi2;
}
// değer döndürme: var, Parametre: var

float bolme1()
{
    return 5 / 4;
}
// değer döndürme: var, Parametre: var

float bolme2(int sayi1, int sayi2)
{
    return sayi1 / sayi2;
}
