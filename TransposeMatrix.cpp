#include<iostream>
using namespace std;

int main(){
    int  row, col;
    cout<<"How many rows you want ";
    cin>>row;
    cout<<endl;
    cout<<"How many column you want ";
    cin>>col;
    cout<<endl;

    int arr[row][col];

    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            cout<<"Enter value of arr ("<<i<<","<<j<<") ";
            cin>>arr[i][j];
        }
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    // Sum of diagonal
    int sum=0;
    int j=2;
    for(int i=0; i<row; i++){
        sum=sum+arr[i][j];
        j--;
    }
    cout<<"The final sum of column is "<<sum<<endl;

    
    
}