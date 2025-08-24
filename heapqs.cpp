#include<iostream>
#include<queue>
using namespace std;

//TC -> O(1) -> Constant
void getkthsmallestelement(int ele[], int k, int n){
    //Max heap create kr rha
    priority_queue<int> pq;

    for(int i=0; i<k; i++){
        pq.push(ele[i]);
    }

    //Baaki ko tabhi insert krenge jab voh chote honge
    for(int i=k; i<n; i++){
        if(pq.top() > ele[i]){
            pq.pop();
            pq.push(ele[i]);
        }
    }

    cout << "Kth smallest element is:- "<< pq.top() << endl;
}

//TC -> O(1) -> Constant
void getkthlargestelement(int ele[], int k, int n){
    priority_queue<int, vector<int>, greater<int> > pq;

    for(int i=0; i<k; i++){
        pq.push(ele[i]);
    }

    for(int i=k; i<n; i++){
        if(pq.top() < ele[i]){
            pq.pop();
            pq.push(ele[i]);
        }
    }

    cout << "Kth greatest element is:- "<< pq.top() << endl;
}

int main(){ 
    int ele[] = {3,5,4,6,9,8,7};
    int k = 3;
    int n = 7;
    getkthlargestelement(ele, k, n);
}