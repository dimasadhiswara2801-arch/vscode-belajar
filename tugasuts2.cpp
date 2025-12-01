#include <iostream>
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

    //proses insertion sort
    for(int i=1; i<n; i++){
        key = arr[i];
        j = i - 1;

        //geser elemen yang lebih besar ke kanan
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
    cout<<"Data setelah di urutkan (descending): "<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    int cari;
cout << "\nMasukkan data yang ingin dicari: ";
cin >> cari;

bool ditemukan = false;
for (int i = 0; i < n; i++) {
    if (arr[i] == cari) {
        cout << "Data " << cari << " ditemukan pada indeks ke-" << i << endl;
        ditemukan = true;
        break;
    }
}
if (!ditemukan) {
    cout << "Data " << cari << " tidak ditemukan dalam array." << endl;
   }

    return 0;
}


