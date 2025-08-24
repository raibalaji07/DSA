#include<iostream>
using namespace std;

int main(){
    int a,b,c;
    cout<<"Enter side A: ";
    cin>>a;
    cout<<"Enter side B: ";
    cin>>b;
    cout<<"Enter side C: ";
    cin>>c;

    if((a+b)>c && (b+c)>a && (c+a)>b){
        cout<<"Its a valid triangle"<<endl;
    }
    else{
        cout<<"Its not a valid triangle"<<endl;
    }
}