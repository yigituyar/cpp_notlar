#include <iostream>


using namespace std;
int main()
{
    // ilk değerle tanımlama
    string dizi1[] = {"ses", "deneme", "123", "alo", "hu"};
    // ilk değersiz tanımlama
    string dizi2[6];

    // istenen indise değer ekleme
    dizi2[2] = "deger";

    // tüm değerleri ekleme
    for (int i = 0; i < 6; i++)
    {
        cout << i << ". değeri giriniz: ";
        cin >> dizi2[i];
    }

    // istenen indisin değerini değiştirme
    dizi1[0] = "test";

    // dizinin tüm elemanlarını yazdırma
    for (int i = 0; i < 5; i++)
    {
        cout << dizi1[i] << endl;
    }

    // ilk değerli 2 satırlı 3 sütunlu iki boyutlu dizi
    int dizi3[2][3] = 
    {
        {2,3,4},
        {4,6,8}
    };

    // ilk değersiz 3 satırlı 5 sütunlu iki boyutlu dizi
    int dizi4[2][6];

    // iki boyutlu dizi yazdırmaca
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << dizi3[i][j] << " ";
        }
        cout << endl;
    }
    // iki boyutlu dizi girdirmece
    for (int i = 0; i < 2; i++)//i değeri satırı ifade eder
    {
        for (int j = 0; j < 6; j++)//j sütunu
        {
            cout << i <<". satir" << j << ". sütun değerini giriniz:"; 
            cin >>dizi4[i][j];
        }
        cout << endl;
    }
}