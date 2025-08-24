#include<iostream>
#include<queue>
#include<vector>
using namespace std;

// INORDER OF A BST TREE IS ALWAYS SORTED

class Node {
    public:
        int data;
        Node* left;
        Node* right;

        Node(int val){
            this->data = val;
            this->left = NULL;
            this->right = NULL;
        }
};

Node* insertintobst(Node* root, int data){
    //for 1st node
    if(root == NULL){
        root = new Node(data);
        return root;
    }

    //for 2nd 3rd etc. nodes
    if(data > root->data){
        root->right = insertintobst(root->right, data);
    }
    else{
        root->left = insertintobst(root->left, data);
    }
    return root;
}

void levelordertrav(Node* root){
    queue<Node*> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        Node* front = q.front();
        q.pop();

        if(front == NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }

        else{
            cout<<front->data<<" ";

            if(front->left != NULL){
                q.push(front->left);
            }
            if(front->right != NULL){
                q.push(front->right);
            }
        }
    }
}

void createbst(Node* &root){
    cout<<"Enter Data: "<<endl;
    int data;
    cin>>data;

    while(data != -1){
        root = insertintobst(root, data);
        cout<<"Enter Data: ";
        cin>>data;
    }
}

Node* minvalue(Node* root){
    if(root == NULL){
        cout<<"NO MIN VALUE"<<endl;
        return 0;
    }

    Node* temp = root;

    while(temp->left != NULL){
        temp = temp->left;
    }

    return temp;
}

Node* maxvalue(Node* root){
    if(root == NULL){
        cout<<"NO MIN VALUE"<<endl;
        return 0;
    }

    Node* temp = root;

    while(temp->right != NULL){
        temp = temp->right;
    }

    return temp;
}

bool searchinbst(Node* root, int target){
    //base case
    if(root == NULL){
        return false;
    }

    if(root->data == target){
        return true;
    }

    bool rightans = false;
    bool leftans = false;

    if(target > root->data){
        rightans = searchinbst(root->right, target);
    }
    else{
        leftans = searchinbst(root->left, target);
    }

    return rightans || leftans;
}

Node* deletefrombst(Node* root, int target){
    //target ko dhundo
    //target ko delete kro

    if(root == NULL){
        return NULL;
    }

    if(root->data == target){
        //ab delete krenge
        //4 cases

        //1st case dono taraf kuch nhi hai
        if(root->left == NULL && root->right == NULL){
            return NULL;
        }

        //2nd case left mae kuch hai par right null hai
        else if(root->left != NULL && root->right == NULL){
            Node* childsubtree = root->left;
            delete root;
            return childsubtree;
        }

        //3rd case right mae kuch hai par left null hai
        else if(root->left == NULL && root->right != NULL){
            Node* childsubtree = root->right;
            delete root;
            return childsubtree;
        }

        //4th case dono taraf kuch hai
        else{
            //a->left subtree ki maxvalue
            Node* maxi = maxvalue(root->left);
            //replacement
            root->data = maxi->data;

            //delete actual maxi wali node
            root->left = deletefrombst(root->left, maxi->data);

            //yaa fir right ki min value se change kr lo same hi padega
        }
    }
    else if(root->data > target){
        root->left = deletefrombst(root->left, target);
    }
    else{
        root->right = deletefrombst(root->right, target);
    }

    return root;
}

Node* bstfrominorder(int inorder[], int s, int e){
    //base case
    if(s>e){
        return NULL;
    }

    //1 case mae baaki recursion
    int mid = (s+e)/2;
    int element = inorder[mid];
    Node* root = new Node(element);

    root->left = bstfrominorder(inorder, s , mid-1);
    root->right = bstfrominorder(inorder, mid+1, e);

    return root;
}

 void printDLLfromBST(Node* head){
    Node* temp = head;
    cout<<"Printing the list: "<<endl;
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp = temp->right;
    }
    cout<<endl;
 }

 //Convert BST into a doubly Linked List (Interview Special ..... Selection Krwaayega)
 void convertBSTtoDLL(Node* root, Node* &head){
    if(root == NULL){
        return;
    }

    //RNL

    //R
    convertBSTtoDLL(root->right, head);

    //N
    root->right = head;
    if(head != NULL){
        head->left = root;
    }
    head = root;

    //L
    convertBSTtoDLL(root->left, head);
 }

 Node* sortedDLLtoBST(Node* &head, int n){
    //Base Case
    if(head == NULL || n<=0){
        return NULL;
    }

    //LNR

    Node* LST = sortedDLLtoBST(head, n/2);

    //N
    Node* root = head;
    root->left = LST;
    //head update
    head = head->right;

    Node* RST = sortedDLLtoBST(head, n-n/2-1);
    root->right = RST;

    return root;
 }

 Node* preorderseBST(vector<int> &preorder, int &i, int lowerRange, int highRange){
    if(i >= preorder.size()){
        return nullptr;
    }

    Node* root = nullptr;

    if(preorder[i] > lowerRange && preorder[i] < highRange){
        root = new Node(preorder[i++]);
        root->left = preorderseBST(preorder, i, lowerRange, root->data);
        root->right = preorderseBST(preorder, i, root->data, highRange);
    }

    return root;
 }

int main(){
    vector<int> preorder = {50,40,30,20,35,45,60,55,70};
    int i = 0;
    int lowerRange = INT_MIN;
    int highRange = INT_MAX;
    Node* root = preorderseBST(preorder, i, lowerRange, highRange);
    levelordertrav(root);
    // Node* root = NULL;
    // createbst(root);
    // levelordertrav(root);
    // int minval = minvalue(root);
    // cout<<minval<<endl;
    // int maxval = maxvalue(root);
    // cout<<maxval<<endl;
    // bool fans = searchinbst(root, 55);
    // cout<<fans<<endl;

    // int target;
    // cout<<"Enter a value for target: ";
    // cin>>target;

    // while(target != -1){
    //     root = deletefrombst(root, target);
    //     cout<<"After deletion"<<endl;
    //     levelordertrav(root);
    //     cout<<"Enter a value for target: ";
    //     cin>>target;
    // }

    // int inorder[] = {10,20,30,40,50,60,70};
    // int size = 7;
    // int s=0;
    // int e = size-1;
    // Node* root = bstfrominorder(inorder, s, e);
    // levelordertrav(root);

    // Node* head = NULL;
    // convertBSTtoDLL(root, head);
    // printDLLfromBST(head);
}