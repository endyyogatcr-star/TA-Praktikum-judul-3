#include <iostream>
using namespace std;

int main() {
    const int n = 20; 
    int jadwal[] = {6, 13, 9, 18, 21, 7, 15, 22, 5, 11, 20, 8, 16, 19, 23, 10, 12, 14, 17, 24};

    cout << "Jadwal kereta hari ini: ";
    for (int i = 0; i < n; i++) {
        cout << jadwal[i] << " ";
    }
    cout << endl;

    int cari;
    cout << "Masukkan jam keberangkatan yang ingin dicari: ";
    cin >> cari;

    int last = jadwal[n - 1];
    jadwal[n - 1] = cari;  

    int i = 0;
    while (jadwal[i] != cari) {
        i++;
    }

    if (i < n - 1 || jadwal[n - 1] == cari) {
        cout << "Kereta dengan jam " << cari << " tersedia pada indeks ke-" << i << "." << endl;
    } else {
        cout << "Tidak ada kereta dengan jam " << cari << "." << endl;
    }

    return 0;
}
