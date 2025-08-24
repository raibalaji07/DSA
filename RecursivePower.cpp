#include<iostream>
using namespace std;

int powerfunction(int n, int x){
    //Base Condition
    if(x==0){
        return 1;
    }
    if(x==1){
        return n;
    }
    //Recursive Relation
    int ans = powerfunction(n, x-1);
    //Processing
    int fans = n*ans;
    return fans;

}

int main(){
    int ans=powerfunction(2,10);
    cout<<ans<<endl;
}