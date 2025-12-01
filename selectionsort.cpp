#include <iostream>
using namespace std;
int main () {
    int n;
    cout<<"masukan jumlah data : ";
    cin>>n;
    int data[n]; // membuat array dengan ukuran sesuai input

    cout<<"masukan elemen data : "<<endl;
    for(int i=0; i<n; i++){
        cout<<"data ke-"<<i+1<<": ";
        cin>>data[i];
    }

    int temp, minIndex;

    cout<<"nilai n = " << n << endl;

    


    //menampilkan data
    cout<<"data sebelum diurutkan : ";
    for(int i=0; i<n; i++){
        cout<<data[i]<<" ";
    }

    //algoritma selection sort
    for (int i = 0; i<n-1;i++){
        minIndex = i;
        for (int e = i+1; e < n;e++){
            if (data[e]<data[minIndex]){
                minIndex = e;

            }
        }
        temp = data[i];
        data[i] = data[minIndex];
        data[minIndex] = temp;

        cout << "step " << i+1 << ": "<<endl;
        for (int j = 0; j < n; j++) {
            cout << data[j] << " ";
        }
        cout << endl;

    
    }

    //hasil setelah di sorting
    cout<<endl<<"data setelah diurutkan : ";
    for(int i=0; i<n; i++){
       cout<<data[i]<<" ";
    }
    cout<<endl;
     










 return 0;
}
