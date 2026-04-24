#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Inisialisasi Matriks A dengan data dari gambar
    int a[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    // Inisialisasi Matriks B dengan data dari gambar
    int b[3][4] = {
        {12, 11, 10, 9},
        {8, 7, 6, 5},
        {4, 3, 2, 1}
    };

    int res[3][4]; // Matriks untuk menyimpan hasil penjumlahan

    // Proses menjumlahkan matriks menggunakan nested loop
    for(int j = 0; j < 3; j++) {       // Loop untuk baris
        for(int k = 0; k < 4; k++) {   // Loop untuk kolom
            res[j][k] = a[j][k] + b[j][k];
        }
    }

    // Menampilkan hasil penjumlahan ke layar
    cout << "Hasil Penjumlahan Matriks A + B:" << endl;
    cout << "---------------------------------" << endl;
    for(int j = 0; j < 3; j++) {
        for(int k = 0; k < 4; k++) {
            // Menggunakan setw(4) agar tampilan angka rapi sejajar
            cout << setw(4) << res[j][k] << " ";
        }
        cout << endl;
    }

    return 0;
}
