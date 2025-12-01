#include <iostream>
using namespace std;
int main(int argc, char** argv) {
    int data[] = {64, 25, 12, 22, 11, 1};
    int n = sizeof(data)/sizeof(data[0]);
    int temp, minIndex;

    for (int i = 0; i < n - 1; i++) {
    minIndex = i;
    cout << "=== Step " << i + 1 << " ===" << endl;  // 🔹 Tambahan: tanda step

    // 🔹 Tambahan: tampilkan proses perbandingan
    for (int j = i + 1; j < n; j++) {
        cout << "Bandingkan " << data[minIndex] << " dan " << data[j] << endl;
        if (data[j] < data[minIndex]) {
            minIndex = j;
            cout << "-> " << data[j] << " sekarang menjadi nilai terkecil sementara." << endl;
        }
    }

    // 🔹 Tambahan: tampilkan proses tukar
    cout << "Nilai terkecil yang ditemukan: " << data[minIndex] << endl;
    cout << "Tukar " << data[i] << " dengan " << data[minIndex] << endl;

    temp = data[i];
    data[i] = data[minIndex];
    data[minIndex] = temp;

    // 🔹 Tambahan: tampilkan hasil sementara
    cout << "Data sekarang: ";
    for (int k = 0; k < n; k++) {
        cout << data[k] << " ";
    }
    cout << endl << endl;
}


    
     










 return 0;
}










 