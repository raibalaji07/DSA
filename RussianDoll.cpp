#include<iostream>
using namespace std;

bool check(vector<int> a, vector<int> b){
    if((a[0] > b[0]) && (a[1] > b[1])){
        return true;
    }
    else{
        return false;
    }
}

int solveusingrec(vector<vector<int> >& envelopes, int index){
    if(index >= envelopes.size()){
        return 0;
    }

    int ans;
    if(check(envelopes[index], envelopes[index+1])){
        ans = 1 + solveusingrec(envelopes, index+1);
    }
    else{
        ans = solveusingrec(envelopes, index+1);
    }

    return ans;
}

int main(){
    vector<vector<int> > envelopes = {{5,4}, {6,4}, {6,7}, {2,3}};

    int ans = solveusingrec(envelopes, 0);
    cout<<ans<<endl;
}