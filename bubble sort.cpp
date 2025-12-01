#include <iostream>
using namespace std;
int main(int argc, char** argv) {
    int data[] = {64, 25, 12, 22, 11, 1};
    int n = sizeof(data)/sizeof(data[0]);
    int temp;

    cout<<"nilai n = "<<n<<endl;

    //menampilkan data
    cout<<"data sebelum diurutkan : ";
    for(int i=0; i<n; i++){
        cout<<data[i]<<" ";
    }

    //algoritma bubble sort
    for (int i = 0; i<n-1;i++){
        for (int j=0; j<n-i-1;j++){
            if (data[j]>data[j+1]){
                temp = data[j];
                data[j] = data[j+1];
                data[j+1] = temp;
            }
        }
    
    }

    //hasil setelah di sorting
    cout<<endl<<"data setelah diurutkan : ";
    for(int i=0; i<n; i++){
        cout<<data[i]<<" ";
    }
    cout<<endl;
     










 return 0;
}
