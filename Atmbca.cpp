#include <iostream>
#include <cstdlib> // untuk exit()
using namespace std;

int saldo = 1000000;
int pin = 2007; // PIN default

void header(){
    cout<<"=============================\n";
    cout<<"        ATM BANK BCA         \n";
    cout<<"=============================\n";
}

void menu(){
    cout<<"1. Cek Saldo\n";
    cout<<"2. Tarik Tunai\n";
    cout<<"3. Setor Tunai\n";
    cout<<"4. Keluar\n";
    cout<<"=============================\n";
    cout<<"Pilih Menu: ";
}

void inputPin(){
    int pinMasuk;
    int sisapercobaan = 3;
    while(sisapercobaan > 0){
        cout<<"Masukkan PIN Anda: ";
        cin>>pinMasuk;
        if(pinMasuk == pin){
            cout<<"PIN benar. Selamat datang!\n\n";
            return; // PIN benar, lanjut ke menu
        } else {
            sisapercobaan--;
            if(sisapercobaan > 0) {
                cout<<"PIN salah. Sisa percobaan: "<<sisapercobaan<<". Coba lagi.\n";
            } else {
                cout<<"PIN salah sebanyak 3 kali. Kartu diblokir.\n";
                exit(0); // keluar dari program
            }
        }
    }
}

int main(int argc, char** argv) {
    int pilihan;
    int tarik, setor;

    // Minta PIN sebelum masuk ke menu utama
    inputPin();

    do{
        header();
        menu();
        cin>>pilihan;
        switch(pilihan){
            case 1:
                cout<<"Saldo Anda Saat Ini: Rp "<<saldo<<"\n";
                break;
            case 2:
                cout<<"Masukan Jumlah Uang yang Ingin Di Tarik: Rp ";
                cin>>tarik;
                if(tarik > saldo){
                    cout<<"Maaf, Saldo Anda Tidak Cukup.\n";
                } else{
                    saldo -= tarik;
                    cout<<"Transaksi Berhasil. Saldo Anda Sekarang: Rp "<<saldo<<"\n";
                }
                break;
            case 3:
                cout<<"Masukan Jumlah Uang yang Ingin Di Setor: Rp ";
                cin>>setor;
                saldo += setor;
                cout<<"Transaksi Berhasil. Saldo Anda Sekarang: Rp "<<saldo<<"\n";
                break;
            case 4:
                cout<<"Terima Kasih Telah Menggunakan Layanan ATM BANK BCA.\n";
                break;
            default:
                cout<<"Pilihan Tidak Valid. Silahkan Coba Lagi.\n";
        }
        cout<<"\n";
    } while(pilihan != 4);
    return 0;
}