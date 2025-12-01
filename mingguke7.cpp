#include <iostream>

/*run this program using the console pauser or add your own getch, system "pause"
or input loop */
using namespace std;
int main(){
     int n;

    cout << "Masukkan jumlah elemen array: ";
    cin >> n;
    int arr[n];
    cout << "Masukkan elemen-elemen array:\n";
    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << ": ";
        cin >> arr[i];
    }
    int key, j;
    cout<<"Batasan Jumlah Array: "<<n<<endl;
    cout<<"========================="<<endl;
    cout<<"Data sebelum di urutkan: "<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    for(int i=1; i<n; i++){
        key = arr[i];
        j = i - 1;
        
        while(j >= 0 && arr[j] < key){
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
        cout<<"Step "<<i<<": ";
        for(int k=0; k<n; k++){ 
            cout<<arr[k]<<" ";
        }           
        cout<<endl;
    }
    cout<<endl;
    cout<<"Data setelah di urutkan (desscending): "<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    int cari, posisi = -1;
    cout << "\n\nMasukkan elemen yang ingin dicari: ";
    cin >> cari;
    for (int i = 0; i < n; i++) {
        if (arr[i] == cari) {
            posisi = i;
            break;
        }
    }
    if (posisi != -1) {
        cout << "Elemen ditemukan pada indeks ke-" << posisi << " \n";
    } else {
        cout << "Elemen tidak ditemukan dalam array.\n";
    }
    






    

        

    
            

 return 0;
}
