#include "1modul.h"

void hitungAritmatika(float a, float b) {
    cout << "Hasil Penjumlahan : " << a + b << endl;
    cout << "Hasil Pengurangan : " << a - b << endl;
    cout << "Hasil Perkalian   : " << a * b << endl;
    if (b != 0) {
        cout << "Hasil Pembagian   : " << a / b << endl;
    } else {
        cout << "Hasil Pembagian   : Tidak terdefinisi (bagi 0)" << endl;
    }
}

void konversiTerbilang(int angka) {
    string satuan[] = {"", "satu", "dua", "tiga", "empat", "lima", "enam", "tujuh", "delapan", "sembilan", "sepuluh", "sebelas"};

    cout << angka << ": ";
    if (angka == 0) {
        cout << "nol";
    } else if (angka == 100) {
        cout << "seratus";
    } else if (angka < 12) {
        cout << satuan[angka];
    } else if (angka < 20) {
        cout << satuan[angka % 10] << " belas";
    } else {
        cout << satuan[angka / 10] << " puluh";
        if (angka % 10 != 0) {
            cout << " " << satuan[angka % 10];
        }
    }
    cout << endl;
}

void cetakMirror(int n) {
    cout << "Output:" << endl;
    for (int i = n; i >= 1; i--) {
        for (int spasi = 0; spasi < n - i; spasi++) {
            cout << "  ";
        }
        for (int j = i; j >= 1; j--) {
            cout << j << " ";
        }
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }
}