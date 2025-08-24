#include<iostream>
using namespace std;

class Info{
    public:
        int data;
        int rowIndex;
        int colIndex;

        Info(int a, int b, int c){
            this->data = a;
            this->rowIndex = b;
            this->colIndex = c;
        }
};

class compare{
    public:
        bool operator()(Info* a, Info* b){
            return a->data > b->data;
        }
};

void mergeksortedarrays(int arr[][4], int n, int k, vector<int> &ans){
    priority_queue<Info, vector<Info>, greater<Info> > pq;


}

int main(){
    int arr[3][4] = {
        {1,4,8,11},
        {2,3,6,10},
        {5,7,12,14}
    };

    int n = 4;
    int k = 3;

    vector<int> ans;
    mergeksortedarrays(arr, n, k, ans);
}