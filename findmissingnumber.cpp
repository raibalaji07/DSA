#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5,6,7,8};
    int n = sizeof(arr)/sizeof(int);
    int start = 0;
    int end = n-1;
    int finalans=-1;

    while(start<=end){
        int mid = start + (end-start)/2;
        if(arr[mid]-mid==1){
            start=mid+1;
        }
        else{
            finalans = mid;
            end = mid-1;
        }
    }

    if(finalans==-1){
        cout<<"Missing element is "<<n+1<<endl;
    }
    else{
        cout<<"Missing element is "<<finalans+1<<endl;
    }
}