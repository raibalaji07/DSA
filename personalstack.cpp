#include<iostream>
using namespace std;

class stack
{
    public:
        int* arr;
        int size;
        int top;

        stack(int size){
            arr = new int[size];
            this->size = size;
            this->top=-1;
        }

        void push(int data){
            if(top==size-1){
                cout<<"Stack overflow"<<endl;
            }
            else{
                top++;
                arr[top] = data;
            }
        }

        void pop(){
            if(top==-1){
                cout<<"Stack underflow"<<endl;
            }
            else{
                arr[top] = -1;
                top--;
            }
        }

        void isEmpty(){
            if(top==-1){
                cout<<"Stack underflow"<<endl;
            }
            else{
                cout<<"Stack is not empty"<<endl;
            }
        }

        void gettop(){
            if(top==-1){
                cout<<"Stack underflow"<<endl;
            }
            else{
                cout<<arr[top]<<endl;
            }
        }

        int getsize(){
            return top+1;
        }

        void print(){
            cout<<"Stack: "<<endl;
            for(int i=0; i<getsize(); i++){
                cout<<arr[i]<<" "<<endl;
            }
            cout<<endl;
        }
};

int main(){
    stack st(8);

    st.push(10);
    st.push(20);
    st.push(30);

    st.print();
    st.gettop();
    st.pop();
    st.print();

    return 0;
}