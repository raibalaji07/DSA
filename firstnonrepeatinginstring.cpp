#include<iostream>
#include<queue>
using namespace std;

void finder(string str){
    queue<int> q;
    int freq[26] = {0};

    for(int i=0; i<str.length(); i++){
        char ch = str[i];
        freq[ch - 'a']++;
        q.push(ch);

        while(!q.empty()){
            char currchar = q.front();
            if(freq[currchar-'a'] > 1){
                q.pop();
            }
            else{
                cout<<currchar<<"->";
                break;
            }
        }

        if(q.empty()){
            cout<<"#"<<"->";
        }
    }
}

int main(){
    string str;
    cout<<"Enter the string: ";
    cin>>str;
    cout<<endl;
    finder(str);
}