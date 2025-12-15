#include <iostream>
#include <string>

using namespace std;

int main() {
    int sayi, sistem, kalan  ;
    string sonuc ="";
    string rakamlar = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    cout << "Bir sayi girin: ";
    cin >> sayi;

    cout << "Hangi sayi sisteminde istiyorsunuz: ";
    cin >> sistem;

     if (sistem < 2 || sistem > 36) {
        cout << "Taban 2  36 arasinda olmali" << endl;
        return 0;
    }
    
    if (sayi == 0) {
        cout << "Sonuc: 0" << endl;
        return 0;
    }

    while (sayi > 0) {
        kalan = sayi % sistem;      
        sonuc = rakamlar[kalan] + sonuc;      
        sayi /= sistem;                
    }

     cout << "Sonuc: " << sonuc << endl;

    return 0;
}