#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;
int main(){
    int BuyukSayi;
    int KucukSayi;
    int DahilMi;// 1 ya da 0
    srand(time(0));
    // rand() % ( BuyukSayi - KucukSayi + DahilMi) + KucukSayi;
    for (int i = 0; i < 40; i++)
    {
        cout << rand() % (10-5+1)+5 << endl; 
        
    }
    


}