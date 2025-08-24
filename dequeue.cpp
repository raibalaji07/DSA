//Dekh bhai deque stands for doubly ended queue aur isme sirf do cheez extra hoti hai push push_front aur pop_back pop samajh le..
#include<iostream>
using namespace std;

class Dequeue{
    public:
        int *arr;
        int size;
        int front;
        int rear;

        Dequeue(int size){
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
            else if(rear == size - 1){
                cout<<"Overflow"<<endl;
            }
            else{
                rear++;
                arr[rear] = data;
            }
        }    

        void pushfront(int data){
            if(front == -1 && rear == -1){
                front = 0;
                rear = 0;
                arr[front] = data;
            }
            else if(front == 0){
                cout<<"Overflow"<<endl;
            }
            else{
                front--;
                arr[front] = data;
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
                cout<<"Queue Empty!!!"<<endl;
            }
            else{
                arr[front] = -1;
                front++;
            }
        }

        void popback(){
            if(front == -1 && rear == -1){
                cout<<"Underflow"<<endl;
            }
            else if(front == rear){
                arr[front] = -1;
                front = -1;
                rear = -1;
                cout<<"Queue Empty!!!"<<endl;
            }
            else{
                arr[rear] = -1;
                rear--;
            }
        }

        void print(){
            cout<<"Printing the Queue: ";
            for(int i=0; i<size; i++){
                cout<<arr[i]<<" ";
            }
        }
};

int main(){
    Dequeue q(5);

    q.push(10);
    q.push(20);
    q.push(30);
    q.pop();
    q.pushfront(100);

    q.print();
}

