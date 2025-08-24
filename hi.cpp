#include<iostream>
using namespace std;
#include<limits.h>
#include<vector>

// int main(){
//     int n=5;
//     int &k=n;
//     int &c=k;

//     cout<<n<<endl;
//     cout<<k<<endl;
//     cout<<c<<endl;
// }

// int main(){
//     int arr[] = {10,20,30,40,50,60,70};
//     int size = sizeof(arr)/sizeof(int);

//     int i = 0;
//     int j = size-1;

//     while(i<j){
//         swap(arr[i], arr[j]);
//         i++;
//         j--;
//     }

//     for(int i=0; i<size; i++){
//         cout<<arr[i]<<" ";
//     }
// }

// int main(){
//     int arr[5]={1,2,6,78,65};
//     int newmin = INT_MAX;

//     for(int i=0; i<5; i++){
//         newmin = min(arr[i], newmin);
//     }
//     cout<<"Minimum is"<<" "<<newmin<<endl;
// }

// int main(){
//     int n;
//     cin>>n;
//     int k = n;
//     int l = 1;
//     for(int i = 0; i<=n; i++){
//         for(int j=0; j<n*2; j++){
//             if(j==k){
//                 for(int p = 0; p<l; p++){
//                     cout<<"* ";
//                 }
//                 k--;
//                 l=l+2;
//             }
//             else{
//                 cout<<"  ";
//             }
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;
    
//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row-1; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;

//     for(int row=0; row<n; row++){
//         for(int col=0; col<row; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<n-row; col++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;

//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row-1; col++){
//             cout<<" ";
//         }
//         for(int col=0; col<row+1; col++){
//             if(col==0 || col==row){
//                 cout<<"* ";
//             }
//             else{
//                 cout<<"  ";
//             }
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;

//     int m = n/2;

//     for(int row=0; row<m; row++){
//         for(int col=0; col<m-row; col++){
//             cout<<"* ";
//         }
//         for(int col=0; col<2*row+1; col++){
//             cout<<"  ";
//         }
//         for(int col=0; col<m-row; col++){
//             cout<<"* ";
//         }
//         cout<<endl; 
//     }

//     for(int row=0; row<m; row++){
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         for(int col=0; col<2*m-2*row-1; col++){
//             cout<<"  ";
//         }
//         for(int col=0; col<row+1; col++){
//             cout<<"* ";
//         }
//         cout<<endl; 
//     }

    
// }
// int main(){
//     int n;
//     cin>>n;

//     int m = n+1;
//     int i=0;
//     for(int row=0; row<n; row++){
//         for(int col=0;col<n+1;col++){
//             if(col>=((m/2)-i) && col<=((m/2)+i) ){
//                 cout<<" ";
//             }
//             else{
//                 cout<<"*";
//             }
//         }
//         i++;
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;

//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row; col++){
//             if(row>0 && row<n){
//                 if(col==0 || col==n-row-1){
//                     cout<<"* ";
//                 }
//                 else{
//                     cout<<"  ";
//                 }
//             }
//             else{
//                 cout<<"* ";
//             }
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     bool num = 1;

//     cout<<~num;
// }

// int main(){
//     int n;
//     cin>>n;

//     for(int row=0; row<n; row++){
//         if(row==0 || row==n-1){
//             for(int col=0; col<row+1; col++){
//                 cout<<col+1<<"";
//             }
//         }
//         else{
//             for(int col=0; col<row+2; col++){
//                 if(col==0 || col==row+1){
//                     if(col==0){
//                         cout<<col+1<<"";
//                     }
//                     else{
//                         cout<<row+1<<"";
//                     }
//                 }
//                 else{
//                     cout<<" ";
//                 }
//             }
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;

//     for(int row=0; row<n; row++){
//         for(int col=0; col<n-row; col++){
//             cout<<"*";
//         }
//         for(int col=0; col<(row*2)+1; col++){
//             if(col%2==0){
//                 cout<<row+1;
//             }
//             else{
//                 cout<<"*";
//             }
//         }
//         for(int col=0; col<8-row; col++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;
//     int i=1;
//     for(int row=0; row<n; row++){
//         for(int col=0; col<row+1; col++){
//             cout<<i<<" ";
//             i++;
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;
//     int i=0;

//     for(int row=1; row<n+1; row++){
//         for(int col=0; col<row; col++){
//             char ch = 65 + i;
//             cout<<ch;
//             i++;
//         }
//         for(int col=0; col<row; col++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

// int decitobinary(int n){
//     int  i = 0;
//     int binaryno = 0;
//     while(n>0){
//         int bit = n&1;
//         binaryno = bit*pow(10,i)+binaryno;
//         i++;
//         n=n>>1;
//     }
//     return binaryno;
// }

// int main(){
//     int n;
//     cin>>n;
//     int ansh = decitobinary(n);
//     cout<<ansh<<endl;

// Decimal to Binary

//printing all digits of an integer

// int main(){
//     int n =1234565654;
//     while(n>0){
//         int temp = n%10;
//         cout<<temp<<" ";
//         n=n/10;
//     }
// }

//Binary to decimal

// int main(){
//     int k = 6;
//     cout<<(k-1)/2<<endl;
// }
