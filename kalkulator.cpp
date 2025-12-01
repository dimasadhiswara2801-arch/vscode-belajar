#include <iostream>
#include <cmath>    // for pow
#include <limits>   // for numeric_limits

using namespace std;

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    int pilihan;
    do {
        cout << "==== KALKULATOR SEDERHANA ====\n";
        cout << "1. Penjumlahan (+)\n";
        cout << "2. Pengurangan (-)\n";
        cout << "3. Perkalian (*)\n";
        cout << "4. Pembagian (/)\n";
        cout << "5. Modulus (%) (hanya bilangan bulat)\n";
        cout << "6. Pangkat (a^b)\n";
        cout << "0. Keluar\n";
        cout << "Pilih operasi: ";
        if (!(cin >> pilihan)) {
            cout << "Input tidak valid. Coba lagi.\n\n";
            clearInput();
            continue;
        }

        if (pilihan == 0) {
            cout << "Keluar. Terima kasih!\n";
            break;
        }

        double a, b;
        switch (pilihan) {
            case 1:
                cout << "Masukkan dua angka (dipisah spasi): ";
                if (!(cin >> a >> b)) { cout << "Input tidak valid.\n\n"; clearInput(); break; }
                cout << a << " + " << b << " = " << (a + b) << "\n\n";
                break;
            case 2:
                cout << "Masukkan dua angka (dipisah spasi): ";
                if (!(cin >> a >> b)) { cout << "Input tidak valid.\n\n"; clearInput(); break; }
                cout << a << " - " << b << " = " << (a - b) << "\n\n";
                break;
            case 3:
                cout << "Masukkan dua angka (dipisah spasi): ";
                if (!(cin >> a >> b)) { cout << "Input tidak valid.\n\n"; clearInput(); break; }
                cout << a << " * " << b << " = " << (a * b) << "\n\n";
                break;
            case 4:
                cout << "Masukkan dua angka (dipisah spasi): ";
                if (!(cin >> a >> b)) { cout << "Input tidak valid.\n\n"; clearInput(); break; }
                if (b == 0) { cout << "Kesalahan: pembagian dengan nol tidak diperbolehkan.\n\n"; break; }
                cout << a << " / " << b << " = " << (a / b) << "\n\n";
                break;
            case 5: {
                // Modulus paling baik untuk bilangan bulat
                cout << "Masukkan dua bilangan bulat (dipisah spasi): ";
                long long ai, bi;
                if (!(cin >> ai >> bi)) { cout << "Input tidak valid.\n\n"; clearInput(); break; }
                if (bi == 0) { cout << "Kesalahan: modulus dengan nol tidak diperbolehkan.\n\n"; break; }
                cout << ai << " % " << bi << " = " << (ai % bi) << "\n\n";
                break;
            }
            case 6:
                cout << "Masukkan basis dan eksponen (dipisah spasi): ";
                if (!(cin >> a >> b)) { cout << "Input tidak valid.\n\n"; clearInput(); break; }
                cout << a << " ^ " << b << " = " << pow(a, b) << "\n\n";
                break;
            default:
                cout << "Pilihan tidak dikenali. Coba lagi.\n\n";
        }
    } while (true);

    return 0;
}
#include <iostream>