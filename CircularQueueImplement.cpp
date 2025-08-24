#include<iostream>
using namespace std;

class CQueue{
    public:
        int *arr;
        int size;
        int front; 
        int rear;

        CQueue(int size){
            arr = new int[size];
            this->size = size;
            front = -1;
            rear = -1;
        } 

        void push(int data){
            if(front == -1 && rear == -1){
                front++;
                rear++;
                arr[rear] = data;
            }
            else if((front == 0 && rear == size-1) || (rear = front - 1)){
                cout<<"Overflow"<<endl;
            }
            else if(rear == size-1 && front != 0){
                rear++;
                arr[rear] = data;
            }
            else{
                rear++;
                arr[rear] = data;
            }
        }

        void pop(){
            if(front == -1 && rear == -1){
                cout<<"Underflow"<<endl;
            }
            else if(front == rear){
                arr[front] = -1;
                front = -1;
                rear = -1;
            }
            else if(front == size-1){
                arr[front] = -1;
                front = 0;
            }
            else{
                arr[front] = -1;
                front++;
            }

        }

        void print(){
            for(int i=0; i<size; i++){
                cout << arr[i] << endl; 
            }
        }
};