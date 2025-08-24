#include<iostream>
using namespace std;

//TC->Whole program->O(nlogn)
void merge(int arr[],int s,int e){
    int mid = (s+e)/2;

    int leftlen = mid - s + 1;
    int rightlen = e - mid;

    int *left = new int[leftlen];
    int *right = new int[rightlen];

    int k=s;

    for(int i=0; i<leftlen; i++){
        left[i] = arr[k];
        k++;
    }

    k=mid+1;

    for(int i=0; i<rightlen; i++){
        right[i] = arr[k];
        k++;
    }

    int leftindex = 0;
    int rightindex = 0;
    //->yahin galti hogi
    int mainIndex = s;

    while(leftindex < leftlen && rightindex < rightlen){
        if(left[leftindex] < right[rightindex]){
            arr[mainIndex] = left[leftindex];
            mainIndex++;
            leftindex++;
        }
        else{
            arr[mainIndex] = right[rightindex];
            mainIndex++;
            rightindex++;
        }
    }

    //shayad left mae kuch bach jaaye
    while(leftindex < leftlen){
        arr[mainIndex] = left[leftindex];
        mainIndex++;
        leftindex++;
    }

    while(rightindex < rightlen){
        arr[mainIndex] = right[rightindex];
        mainIndex++;
        rightindex++;
    }

    delete[] left;
    delete[] right;
}

void mergesort(int arr[], int s, int e){
    if(s >= e){
        return;
    }

    int mid = (s+e)/2;

    mergesort(arr, s, mid);
    mergesort(arr, mid+1, e);

    merge(arr, s, e);
}

int main(){
    int arr[] = {2,1,6,9,4,5};
    int size = 6;
    int s = 0;
    int e = size-1;

    cout << "Before merge sort: "<<endl;
    for(int i=0; i<size; i++){
        cout<<arr[i]<<"->";
    }
    cout<<endl;

    mergesort(arr, s, e);

    cout << "Before merge sort: "<<endl;
    for(int i=0; i<size; i++){
        cout<<arr[i]<<"->";
    }
    cout<<endl;
}