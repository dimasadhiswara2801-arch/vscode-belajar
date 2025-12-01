#include <iostream>

/*run this program using the console pauser or add your own getch, system "pause"
or input loop */
using namespace std;
int main(int argc, char** argv){

    int num[] = {86, 37, 17, 12, 9, 5, 2};
    int x, f, low, high, mid;

    cout << "BINARY SEARCH\n";
    cout << "=================================\n";

    cout << "Masukkan nilai yang ingin dicari : ";
    cin >> x;

    f = 0;
    low = 0;
    high = 6;

    while(low <= high){
        mid = (low+high)/2;

        if (x = num [mid])
        {
            cout << "data ditemukan, pada indexs ke- " << mid;
            f = 1;
            break;
        }
        else if(x < num[mid]){
            low = mid + 1;
        }
        else if(x > num[mid]){
            high = mid -1;
        }
        
        if(f = 0){
            cout << "data tidak ditemukan!!" << endl;

        }

    
    }

    return 0;
}
#include <iostream>