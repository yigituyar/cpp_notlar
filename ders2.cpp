#include <iostream>
#include <string.h>
#include <conio.h>
using namespace std;
int main()
{
    
    string metin1 = "ma manifest ya";

    //metinin uzunluğunu öğrenme
    cout << metin1.length() << endl;

    //indisteki karakteri öğrenme
    cout << metin1[3]<<endl;
    
    // aratılan metin ilk hangi indiste karşımıza çıkıyor
    metin1.find("ma");

    // poziyonu ve uzunluğu verilen metnin silinmesi
    metin1.erase(0,2);
    
    // indisi verilen yere metnin eklenmesi
    metin1.insert(2,"ma ");

    // pozisyonu ve uzunluğu verilen metnin silinip yerine yenisinin eklenmesi
    metin1.replace(4,1,"4");

    // verilen harflerden herhangi birinin bulunduğu ilk yerin indisi (saçma)
    metin1.find_first_of("abcd");
    
    // verilen harflerden herhangi birinin bulunmadığı ilk yerin indisi (saçma)
    metin1.find_first_not_of("abcd");

    // metnin sonuna verilen sayı boyunca karakter ekle
    metin1.append(3,'!');
    
    // metnin sonuna metin eklemek
    metin1.append("arem arman");
    
    // tek karakter alınacaksa örn. evet hayır(e/h) tuşa basıldığı an enter tuşuna basmadan girdiyi alır 
    // daha önce cin fonksiyonu kullanıldıysa cin.ignore() kullanın
    cin.ignore();
    char cinsiyet = getche();
    
    // kullanıcıdan birden fazla kelimelik bir string alıcaksak cin ilk boşluktan sonrasını almaz
    // daha önce cin fonksiyonu kullanıldıysa cin.ignore() kullanın
    string AdSoyad;
    getline(cin,AdSoyad);

    //küçük harfleri büyük yapmak için
    string metin2 = "derdime care baytarim yok";

    string yenicumle="";
    for (int i = 0; i < metin2.size(); i++)
    {
        if(metin2[i]!=' ')
            yenicumle+=metin2[i]-32;
        else
            yenicumle+=' ';
    }
    cout << yenicumle ;

}