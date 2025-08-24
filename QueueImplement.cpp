#include<iostream>
using namespace std;

class Queue{
    public:
        int *arr;
        int size;
        int front;
        int rear;

        Queue(int size){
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
            else if(rear == size-1){
                cout<<"Overflow"<<endl;
                return;
            }
            else{
                rear++;
                arr[rear] = data;
            }
        }

        void pop(){
            if(front == -1 && rear == -1){
                cout<<"Underflow"<<endl;
                return;
            }
            else if(front == rear){
                arr[rear] = -1;
                front = -1;
                rear = -1;
            }
            else{
                arr[front] = -1;
                front++;
            }
        }

        bool empty(){
            if(front == -1 && rear ==-1){
                return true;
            }
            else{
                return false;
            }
        }

        void siize(){
            if(front == -1 && rear == -1){
                cout<<"Size of Queue is: "<< 0 << endl;
            }
            else{
                cout<<"Size of Queue is: "<< rear - front + 1 << endl;
            }
        }

        void frront(){
            if(front == -1){
                cout<<"Nothing in Queue"<<endl;
            }
            else{
                cout << "Front of Queue: "<< arr[front] << endl;
            }
        }

        void back(){
            if(front == -1){
                cout<<"Nothing in Queue"<<endl;
            }
            else{
                cout << "Back of Queue: "<< arr[rear] << endl;
            }
        }

        void print(){
            for(int i=0; i<size; i++){
                cout << arr[i]<<endl;
            }
        }
};

int main(){
    Queue q(5);

    q.siize();
}