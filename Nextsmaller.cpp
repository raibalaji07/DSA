#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>
using namespace std;

vector<int> nextsmallerelement(int *arr, int size, vector<int> &ans){
    stack<int> st;
    st.push(-1);

    for(int i=size-1; i>=0; i--){
        int curr = arr[i];

        while(st.top()>=curr){
            st.pop();
        }

        ans[i] = st.top();
        st.push(curr);
    }
    
    return ans;
}

vector<int> prevsmallerelement(int *arr, int size, vector<int> &ans){
    stack<int> st;
    st.push(-1);

    for(int i=0; i<size; i++){
        int curr = arr[i];

        while(st.top()>=curr){
            st.pop();
        }

        ans[i] = st.top();
        st.push(curr);
    }
    
    return ans;
}

int main(){
    int arr[5] = {8,4,6,2,3};
    int size = 5;
    vector<int> ans(size);
    ans = prevsmallerelement(arr, size, ans);

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}   