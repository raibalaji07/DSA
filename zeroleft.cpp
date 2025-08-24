#include<iostream>
#include<vector>
using namespace std;

void moveZerosToLeft(vector<int>& arr, int size) {
    int n = size;
    int writeIndex = n - 1;
    
    for(int i = n - 1; i >= 0; i--) {
        if(arr[i] != 0) {
            arr[writeIndex] = arr[i];
            writeIndex--;
        }
    }
    for(int i = 0; i <= writeIndex; i++) {
        arr[i] = 0;
    }
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;
    
    vector<int> arr(n);
    cout << "Enter in array: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    moveZerosToLeft(arr, n);

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
