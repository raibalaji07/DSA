// #include<iostream>
// using namespace std;

// class Info{
//     public:
//         int MaxValue;
//         bool isHeap;

//         Info(int a, bool b){
//             this->MaxValue = a;
//             this->isHeap = b;
//         }
// };

// Info checkmaxheap(Node* root){
//     //Base Cases
//     if(root == NULL){
//         Info temp;
//         temp.MaxValue = INT_MIN;
//         temp.isHeap = true;
//         return temp;
//     }

//     if(root->right == NULL && root->left == NULL){
//         Info temp;
//         temp.MaxValue = root->data;
//         temp.isHeap = true;
//         return temp;
//     }

//     Info leftAns = checkmaxheap(root->left);
//     Info rightAns = checkmaxheap(root->right);

//     // 1 case solve krunga
//     if(root->data > leftAns.MaxValue && root->data > rightAns.MaxValue && leftAns.isHeap && rightAns.isHeap){
//         Info ans;
//         ans.MaxValue = root->data;
//         ans.isHeap = true;
//         return ans;
//     }
//     else{
//         Info ans;
//         ans.MaxValue = max(root->data, max(leftAns.MaxValue, rightAns.MaxValue));
//         ans.isHeap = false;
//         return ans;
//     }
// }

