#include<iostream>
using namespace std;

int main(){
    int arr[] = {10,20,30,40,50,60,70,80};
    int n = sizeof(arr)/sizeof(int);
    int start= 0;
    int end = n-1;
    int mid = (start+end)/2;
    cout<<"What do you want to search"<<endl;
    int target;
    cin>>target; 
    while(start<end){
        if(arr[mid]==target){
            cout<<"Element fount at "<<mid<<endl;
            break;
        }
        else{
            if(arr[mid]>target){
                end=mid-1;
            }
            else if(arr[mid]<target){
                start=mid+1;
            }
            else{
                cout<<"Element not present"<<endl;
            }
        }
        mid=((start+end)/2);
    }
}