#include<iostream>
using namespace std;

int main(){
    int divisor, divident,start,end,mid,finalAns;
    start=0;
    end=divident;
    cout<<"What's your divident? ";
    cin>>divident;
    cout<<"What's your divisor? ";
    cin>>divisor;
    mid=start+(end-start)/2;

    while(start<=end){
        if(mid*divisor<divident){
            finalAns = mid;
            start = mid+1;
        }
        else if(mid*divisor==divident){
            finalAns=mid;
            break;
        }
        else{
            end=mid-1;
        }
        mid=start+(end-start)/2;
    }

    cout<<finalAns<<" is the quotient."<<endl;
}