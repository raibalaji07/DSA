#include<iostream>
using namespace std;

// bool isFound(int arr[], int start, int end, int target){
//     if(start>end){
//         return false;
//     }
//     int mid = start +((end-start)/2);
//     if(arr[mid]>target){
//         return isFound(arr, start, mid-1, target);
//     }
//     else if(arr[mid]<target){
//         return isFound(arr, mid+1 , end, target);
//     }
//     else if(arr[mid]==target){
//         return true;
//     }
//     return false;
// }

int binarySearch(int arr[], int s, int e, int target){
    if(s>e){
        return -1;
    }
    
    int mid = s + ((e-s)/2);
    if(arr[mid]==target){
        return mid;
    }

    if(arr[mid]>target){
        return binarySearch(arr, s, mid-1, target);
    }
    else{
        return binarySearch(arr, mid+1, e, target);
    }

}

int main(){
    int arr[] = {10,30,20,25,15,36,78,90};
    int size = 8;
    int start = 0;
    int end = size-1;
    int target = 10;
    int ans = binarySearch(arr, start , end, target);

    if(ans!=-1){
        cout<<"Found at"<< ans <<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }
}