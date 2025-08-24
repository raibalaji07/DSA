#include<iostream>
using namespace std;

int firstoccurence(int arr[], int size, int target){
    int ans;
    int start=0;
    int end= size-1;
    while(start<=end){
        int mid=(start+end)/2;
        if(target==arr[mid]){
            ans=mid;
            end=mid-1;
        }
        else if(target>arr[mid]){
            start=mid+1;
        }
        else if(target<arr[mid]){
            end=mid-1;
        }
        else{
            cout<<"NOT FOUND"<<endl;
        }
    }
    return ans;
}

int main(){
    int arr[]={10,20,30,30,30,30,40,50};
    int size = sizeof(arr)/sizeof(int);
    int target = 30;

    int ans = firstoccurence(arr,size,target);

    if(ans==-1){
        cout<<"NOT FOUND"<<endl;
    }
    else{
        cout<<"Found at "<<ans<<endl;
    }
}