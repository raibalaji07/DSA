#include<iostream>
using namespace std;

int main(){
    char ch[100];

    // //input for a single word
    // cin>>ch;
    // input for a line or multiple words
    cin.getline(ch, 100);

    //direct output
    cout<<ch;

    // //output using for loop
    // for(int i=0; i<10; i++){
    //     cout<<"At index "<<i<<" Element is: "<<ch[i]<<endl;
    // }

    // //typecasting
    // int val = (int)ch[7];
    // cout<<val<<endl;
    return 0;
}