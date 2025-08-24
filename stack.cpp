#include<iostream>
#include<stack>
using namespace std;

void solve(stack<int> &st, int& pos, int &ans){
    if(pos==1){
        cout<<"Deleting "<<st.top()<<endl;
        st.pop();
        return;
    }

    pos--;
    int temp = st.top();
    st.pop();

    solve(st, pos, ans);

    st.push(temp);
}

int removemiddle(stack<int> &st){
    int size = st.size();
    int pos = 0;

    if(st.empty()){
        return -1;
    }
    else{
        if(size&1){
            //odd
            pos = size/2+1;
        }
        else{
            //even
            pos = size/2;
        }
    }
    int ans = -1;
    solve(st, pos, ans);
    return ans;
}

//insertatbase
void insertatbase(stack<int> &st, int &element){
    if(st.empty()){
        st.push(element);
        return;
    }

    int temp = st.top();
    st.pop();

    insertatbase(st, element);

    st.push(temp);
}

//reverse a stack
void stackreverse(stack<int> &st){
    if(st.empty()){
        return;
    }

    int temp = st.top();
    st.pop();

    stackreverse(st);

    insertatbase(st, temp);
}

//insert in a sorted stack
void insertinsortedstack(stack<int> &st, int element){
    if(st.empty() || element>st.top()){
        st.push(element);
        return;
    }

    int temp = st.top();
    st.pop();

    insertinsortedstack(st, element);

    st.push(temp);
}

//sort a stack
void stacksorter(stack<int> &st){
    if(st.empty()){
        return;
    }

    int temp = st.top();
    st.pop();

    stacksorter(st);

    insertinsortedstack(st, temp);
}

int main()
{
    stack<int> st;

    st.push(10);
    st.push(7);
    st.push(12);
    st.push(5);
    st.push(11);
    st.push(23);

    stacksorter(st);

    // stackreverse(st);
    // insertinsortedstack(st, 25);
    // insertinsortedstack(st, 5);
    // insertinsortedstack(st, 5000);

    // cout<<st.size()<<endl;
    // int element = 400;
    // insertatbase(st, element);

    while(!st.empty()){
        cout<<st.top()<<endl;
        st.pop();
    }

    // int mid = removemiddle(st);

    // cout<<mid<<endl;

    // cout<<st.size()<<endl;

    // cout<<"Size is->"<<st.size()<<endl;

    // st.pop();

    // if(st.empty()){
    //     cout<<"Stack is Empty"<<endl;
    // }
    // else{
    //     cout<<"Stack is not Empty"<<endl;
    // }

    // cout<<st.top()<<endl;
}