#include <iostream>

/*run this program using the console pauser or add your own getch, system "pause"
or input loop */
using namespace std;
int main(int argc, char** argv){
    int batas;
    cout << "Masukan batas array =  ";
    cin >> batas;

    int arr[batas];
    int x;
    for(int i = 0; i < batas; i++){
        cout << "Masukan elemen ke-" << i << " = ";
        cin>>arr[i];
    }

    cout << "Masukan nilai yang ingin dicari: ";
    cin >> x;

    int low = 0, high = batas - 1;
    int pos;
    bool found = false;

    while (low <= high && x >= arr[low] && x <= arr[high]) {
        if (arr[low] == arr[high]) {
            if (arr[low] == x) {
                cout << "Element ditemukan pada indeks ke-" << low << endl;
            }
            else {
                cout << "Element tidak ditemukan" << endl;
            }
            found = true;
            break;
        }

        pos = low + (((x - arr[low]) * (high - low)) / (arr[high] - arr[low]));

        if (arr[pos] == x) {
            cout << "Element ditemukan pada indeks ke-" <<pos<<endl;
            found = true;
            break;
        }
        else if (arr[pos] < x){
            low = pos + 1;
        }
        else {
            high = pos - 1;
        }
        







    }
if (!found){
    cout << "Element tidak ditemukan."<<endl; 
    }
 
    

return 0;
}

    