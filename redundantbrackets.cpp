#include<iostream>
#include<stack>
using namespace std;

bool checkredundant(string &str){
    stack<char> st;

    for(int i=0; i<str.length(); i++){
        if(str[i]=='(' || str[i]=='+' || str[i]=='*'|| str[i]=='/'||str[i]=='-'){
            st.push(str[i]);
        }
        else if(str[i]==')'){
            int opcount = 0;
            while(!st.empty() && st.top()!='('){
                char temp = st.top();
                if(temp=='+'||temp=='-'||temp=='/'||temp=='*'){
                    opcount++;
                }
                st.pop();
            }
            st.pop();
            if(opcount==0){
                return true;
            }
        }
    }
    return false;
}

int main(){
    string str = "((a+b)*(c+d))";
    bool ans = checkredundant(str);

    if(ans==true){
        cout<<"Redundant brackets present"<<endl;
    }
    else{
        cout<<"No redundant brackets present"<<endl;
    }
}