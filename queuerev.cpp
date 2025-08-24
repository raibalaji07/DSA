#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void reverse(queue<int>& q){
    stack<int> st;
    if(q.empty()){
        return;
    }

    int temp = q.front();
    st.push(temp);
    q.pop();

    reverse(q);

    q.push(temp);
}

//reverse k elements (Interview Special)
void reversefirstk(queue<int>& q, int k){
    stack<int> st;
    int a = k;
    //push 1st k elements in the stack
    while(a--){
        st.push(q.front());
        q.pop();
    }

    //push all the elements back to queue
    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }

    //pop & push n-k elements into the queue
    int left = q.size()-k;
    for(int i=0; i<left; i++){
        int temp = q.front();
        q.pop();
        q.push(temp);
    }
}

//Interleave first & second half of queue {10,20,30,40,50,60,70,80} -> {10,50,20,60,30,70,40,80}
void interleavequeue(queue<int>& first){
    queue<int> second;

    int size = first.size();
    for(int i=0; i<(size/2); i++){
        int temp = first.front();
        first.pop();
        second.push(temp);
    }

    for(int i=0; i<(size/2); i++){
        int temp = second.front();
        second.pop();

        first.push(temp);

        temp = first.front();
        first.pop();
        first.push(temp);
    }     
}

//first -ve in every window of size k(Pattern)
//Sliding Window waala hota hai dequeue use kr aur har q's jisme k size

void print1stneg(int *arr, int n, int k){
    deque<int> dq;

    //process first k elements - first window
    for(int index=0; index<k; index++){
        int element = arr[index];
        if(element < 0){
            dq.push_back(index);
        }
    }

    //process remaining windows -> Removal and addition
    for(int index = k; index<n; index++){
        //puraani window kaa answer
        if(dq.empty()){
            cout<<"0"<<endl;
        }
        else{
            cout << arr[dq.front()]<<" ";
        }

        //Removal
        if(index - dq.front() >= k){
            dq.pop_front();
        }

        //Addition
        if(arr[index] < 0){
            dq.push_back(index);
        }

        //last window ka ans print krdo
        if(dq.empty()){
            cout<<"0"<<endl;
        }
        else{
            cout << arr[dq.front()]<<" ";
        }
    }
}

int main(){
    // queue<int> q;
    // q.push(2);
    // q.push(-5);
    // q.push(4);
    // q.push(-1);
    // q.push(-2);
    // q.push(0);
    // q.push(5);

    // cout<<"Printing queue: "<<endl;
    // while(!q.empty()){
    //     cout<<q.front()<<" ";
    //     q.pop();
    // }
    // cout<<endl;
    int arr[] = {-2,0,-1,2,4};
    int size = 5;
    int k = 3;
    print1stneg(arr, size, k);

    // cout<<"Printing queue: "<<endl;
    // while(!q.empty()){
    //     cout<<q.front()<<" ";
    //     q.pop();
    // }
    // cout<<endl;
}