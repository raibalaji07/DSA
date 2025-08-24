// Heap ek DS hai jo CBT(Complete Binary Tree) + kuch properties of Heap se bana hai

// 2 type hai Min Heap and Max Heap

//Properties:-
// Min Heap -> Parent Node humesha Child node se choti hogi
// Max Heap -> Parent Node humesha Child node se badi hogi

//Tree sirf visualitation k liyee actual implementation humesha array se hota hai

//Agar mere pass ek array hai toh voh O(n) k andar Heap ban jaata hai
//Insertion & Deletion -> O(log n)
//Min yaa Max find krnaa -> O(1)

#include<iostream>
using namespace std;

class Heap{
    public:
        int *arr;
        int capacity;
        int size;

        Heap(int capacity){
            this->arr = new int[capacity];
            this->capacity = capacity;
            this->size = 0;
        }

        void insert(int val){
            if(size == capacity){
                cout<<"Heap Overflow"<<endl;
                return;
            }
            size++;
            int index = size;

            arr[index] = val;

            //take value to correct pos
            while(index > 1){
                int parentindex = index/2;
                if(arr[index] > arr[parentindex]){
                    swap(arr[index], arr[parentindex]);
                    index = parentindex;
                }
                else{
                    break;
                }
            }
        }

        void printheap(){
            cout<<"Printing heap -> "<<endl;
            for(int i=1; i<=size; i++){
                cout << arr[i] << " ";
            }
        }

        int del(){
            int ans = arr[1];

            //replacement
            arr[1] = arr[size];

            //last element ko delete krdo apni jagah se
            size--;

            int index = 1;
            while(index < size){
                int leftindex = 2*index;
                int rightindex = 2*index+1;

                int largestindex = index;

                if(leftindex <= size && arr[index] < arr[leftindex]){
                    largestindex = leftindex;
                }

                if(rightindex <= size && arr[index] < arr[rightindex]){
                    largestindex = rightindex;
                }

                //No change
                if(index == largestindex){
                    break;
                }
                else{
                    swap(arr[index], arr[largestindex]);
                    index = largestindex;
                }
            }

            return ans;
        }
};

//heapify ki O(log n)
void heapify(int *arr, int n, int index){
    int leftindex = 2*index;
    int rightindex = 2*index+1;
    int largestindex = index;

    if(leftindex <= n && arr[leftindex] > arr[largestindex]){
        largestindex = leftindex;
    }

    if(rightindex <= n && arr[rightindex] > arr[largestindex]){
        largestindex = rightindex;
    }

    if(index != largestindex){
        swap(arr[index], arr[largestindex]);
        index = largestindex;
        heapify(arr, n, index);
    }
}

void buildheap(int arr[], int n){
    for(int index=n/2; index>=0; index--){
        heapify(arr, n, index);
    }
}
//O(n) upar waala

//O(nlogn)
void heapSort(int arr[], int n){
    while(n != 1){
        swap(arr[1], arr[n]);
        n--;
        heapify(arr, n, 1);
    }
}

int main(){

    int arr[] = {-1,5,10,15,20,25,12};
    buildheap(arr, 6);
    cout<<"Printing Heap-> "<<endl;
    for(int i=1; i<=6; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    heapSort(arr,6);
    cout<<"Printing Heap-> "<<endl;
    for(int i=1; i<=6; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    // Heap h(20);

    // h.insert(10);
    // h.insert(20);
    // h.insert(5);
    // h.insert(11);
    // h.insert(6);

    // h.printheap();    

    // int ans = h.del();
    // cout<<"Answer: "<<ans<<endl;

    // h.printheap();

    return 0;

}