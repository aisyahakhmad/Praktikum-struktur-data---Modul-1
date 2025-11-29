#include "1modul.h"

int main() {
    int angka;
    
    cout << "Masukkan angka (0-100): ";
    cin >> angka;

    if (angka >= 0 && angka <= 100) {
        konversiTerbilang(angka);
    } else {
        cout << "Angka di luar jangkauan (0-100)" << endl;
    }

    return 0;
}