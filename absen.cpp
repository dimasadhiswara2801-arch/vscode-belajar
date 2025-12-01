#include <iostream>
#include <string>
using namespace std;

struct alamat {
    string kotA;
    string provinsi;
};

struct mahasiswa {
    string nama;
    string nim;
    double ipk;
    alamat addr;
};

void inoutmahasiswa(mahasiswa &m) {
    cout << "Masukkan nama anda: ";
    getline(cin, m.nama);

    cout << "Masukkan NIM anda: ";
    getline(cin, m.nim);

    cout << "Masukkan nilai IPK anda: ";
    cin >> m.ipk;

    cin.ignore(); 

    cout << "Masukkan kota anda: ";
    getline(cin, m.addr.kotA);

    cout << "Masukkan provinsi anda: ";
    getline(cin, m.addr.provinsi);
}

void tampilmahasiswa(const mahasiswa &m, int index) {
    cout << "==================================\n";
    cout << "Data Mahasiswa ke-" << index + 1 << ":\n";
    cout << "Nama     : " << m.nama << "\n";
    cout << "NIM      : " << m.nim << "\n";
    cout << "IPK      : " << m.ipk << "\n";
    cout << "alamat   : " << m.addr.kotA << ", " << m.addr.provinsi << "\n";

}

void hitungRataRataIPK(const mahasiswa data[], int n) {
    double totalIPK = 0.0;
    for (int i = 0; i < n; ++i) {
        totalIPK += data[i].ipk;
    }
    double rataRata = (n > 0) ? (totalIPK / n ) : 0.0;
    cout << "\nRata-rata IPK kelas: " << rataRata << "\n";
}

int main() {
    const int n = 3;
    mahasiswa data[n];

    int i = 0;
    do {
        cout << "\n=== Input Data Mahasiswa ke-" << i + 1 << " ===\n";
        inoutmahasiswa(data[i]);
        i++; // dihitung dari 1 jika i = 0 maka akan bertambah hingga 3
    } while (i < n); // jika i sudah menjadi 3 stop dan rekap data

cout << "\n=== Rekap Data Mahasiswa ===\n";
for (int j = 0; j < n; ++j) {
    tampilmahasiswa(data[j], j+1);} // hasil dari sebuah syntax do

    cout << "================================\n";

    hitungRataRataIPK(data, n); // menghitung ulang sebuah fungsi hitung rata rata

return 0;

}
    
