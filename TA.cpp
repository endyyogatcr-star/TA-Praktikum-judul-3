#include <iostream>
using namespace std;

int main() {
    const int n = 20;  
    int jadwal[n] = {
        6, 13, 9, 18, 21, 
        7, 15, 22, 5, 11,
        20, 8, 16, 19, 23,
        10, 12, 14, 17, 24
    };

    cout << "=====================================\n";
    cout << "       SISTEM CEK JADWAL KERETA      \n";
    cout << "=====================================\n\n";

    cout << "Daftar Jadwal Keberangkatan (Jam):\n";
    for (int i = 0; i < n; i++) {
        cout << jadwal[i] << " ";
    }
    cout << "\n-------------------------------------\n";

    int cari;
    cout << "\nMasukkan jam keberangkatan yang ingin dicari: ";
    cin >> cari;

    int last = jadwal[n - 1];  
    jadwal[n - 1] = cari;     
    int i = 0;
    while (jadwal[i] != cari) {
        i++;
    }
    jadwal[n - 1] = last; 

    if (i < n - 1 || jadwal[n - 1] == cari) {
        cout << " Jadwal kereta jam " << cari 
             << " tersedia, silahkan membeli tiket.\n";
    } else {
        cout << "Maaf, jadwal kereta jam " << cari << " tidak ada.\n";
    }
    cout << "\nTerima kasih telah menggunakan sistem cek jadwal\n";
    return 0;
}
