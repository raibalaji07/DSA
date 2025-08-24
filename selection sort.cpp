#include<iostream>
using namespace std;

int main(){
    int arr[] = {5,4,3,2,1};
    int n = sizeof(arr)/sizeof(int);

    for(int i=0; i<n ; i++){
        int min = i;
        for(int j=i; j<n; j++){
            if(arr[j]<arr[min]){
                min = j;
            }
        }
        if(min!=i){
            swap(arr[min], arr[i]);
        }
    }

    for(int i=0; i<n; i++){
        cout<<arr[i]<<endl;
    }
}