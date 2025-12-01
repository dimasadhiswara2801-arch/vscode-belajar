#include <iostream>
using namespace std;
int main(int argc, char** argv) {
    int max;
    cout<<"Masukan batasan stack: ";
    cin>>max;

    char stack[max];
    int top = -1;
    int pilihan;
    char nilai;

    do{
        cout<<"\n==============================\n";
        cout<<"             Menu Stack         \n";
        cout<<"\n==============================\n";
        cout<<"1. Push (Tambah Data)           \n";
        cout<<"2. Pop  (Hapus Data)            \n";
        cout<<"3. Peek (Lihat Data Teratas)    \n";
        cout<<"4. Tampilkan isi Stack          \n";
        cout<<"5. Keluar                       \n";
        cout<<"\n==============================\n";
        cout<<"=> Pilih menu: ";
        cin>>pilihan;

        switch(pilihan){
            case 1://Tambah data atau push
                if (top == max - 1){
                    cout<<"Stack Penuh, Tidak bisa menambah data lagi.\n";
                } else{
                    cout<<"Masukan nilai yang ingin di push: ";
                    cin>>nilai;
                    top++;
                    
                }
                break;
                
            
            case 2://Hapus data atau pop
            
                if (top == -1){
                    cout<<"Stack Kosong, Tidak data yang bisa di hapus.\n";
                } else{
                    cout<<"Data yang di -pop \n";
                    top--;
                }
                break;
            case 3://peak menampilkan data teratas
                if(top == -1){
                    cout<<"Stack Kosong !\n";
                } else{
                    cout<<"Elemen teratas adalah: "<<stack[top]<<"\n";
        
                }
                break;
            case 4://menampilkan keseluruhan data stack.
                if(top == -1){
                    cout<<"Stack Kosong !\n";
                } else{
                    cout<<"Isi Stack Dari atas ke Bawah: \n";
                    for(int D = top; D >= 0; D--){
                        cout<<stack[D]<<"\n";
                    }
                    cout<<"\n";
                }
                break;
            case 5://Keluar
                cout<<"Keluar dari program.\n";
                break;

            default:
                cout<<"Pilihan gagal silakan Belajar lagi !\n";


        


        }










    } while (pilihan != 5);


    











  return 0;  
}