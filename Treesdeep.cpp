#include<iostream>
#include<queue>
#include<map>
using namespace std;

class Node{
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

Node* createtree(){
    cout<<"Enter a val: ";
    int val;
    cin>>val;

    if(val == -1){
        return NULL;
    }

    Node* root = new Node(val);
    cout << "Enter left child of " << val << endl;
    root->left = createtree();
    cout << "Enter right child of " << val << endl;
    root->right = createtree();

    return root;
}

bool kthelementfromdepth(Node* root, int element, int k, deque< Node* >& fans){
    if(root == NULL){
        return false;
    }

    fans.push_front(root);

    if(root->data == element){
        if(fans.size() > k){
            cout << "Required Value: " << fans[k]->data << endl;
        }
        else{
            cout << "K exceeds the ancestor depth!" << endl;
        }
        return true;
    }

    if (kthelementfromdepth(root->left, element, k, fans) || kthelementfromdepth(root->right, element, k, fans)) {
        return true;
    }

    fans.pop_front();
    return false;
}

void kthelementfromdepth(Node* root, int element, int k) {
    deque<Node*> fans;
    if (!kthelementfromdepth(root, element, k, fans)) {
        cout << "Element not found in the tree!" << endl;
    }
}

void preorder(Node* root){
    if(root == NULL){
        return;
    }

    cout<< root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root){
    if(root == NULL){
        return;
    }

    inorder(root->left);
    cout<< root->data << " ";
    inorder(root->right);
}

void postorder(Node* root){
    if(root == NULL){
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout<< root->data << " ";
}

 void levelorder(Node* root){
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

 void levelleftview(Node* root, int level, vector<int> &leftview){
    if(root == NULL){
        return;
    }

    if(level == leftview.size()){
        leftview.push_back(root->data);
    }

    levelleftview(root->left, level+1, leftview);
    levelleftview(root->right, level+1, leftview);
 }

 void topview(Node* root){
    map<int ,int> hdtonode;
    queue< pair<Node*, int> > q;

    q.push(make_pair(root,0));

    while(!q.empty()){
        pair<Node*, int> temp = q.front();
        q.pop();

        Node* front = temp.first;
        int hd = temp.second;

        if(hdtonode.find(hd) == hdtonode.end()){
            hdtonode[hd] = front->data;
        }

        if(front->left != NULL){
            q.push(make_pair(front->left, hd-1));
        }

        if(front->right != NULL){
            q.push(make_pair(front->right, hd+1));
        }
    }

    cout<<"Printing top view: "<<endl;
    for(auto i: hdtonode){
        cout<<i.second<<" ";
    }
 }

 void bottomview(Node* root){
    map<int, int> nodetopos;
    queue< pair<Node*, int> > q;

    q.push(make_pair(root, 0));

    while(!q.empty()){
        pair<Node* , int> temp = q.front();
        q.pop();

        Node* front = temp.first;
        int pos = temp.second;

        nodetopos[pos] = front->data;

        if(front->left != NULL){
            q.push(make_pair(front->left, pos-1));
        }

        if(front->right != NULL){
            q.push(make_pair(front->right, pos+1));
        }
    }

    cout<<"Printing bottom view"<<endl;
    for(auto i : nodetopos){
        cout<<i.second<<" ";
    }

 }

 void printleftboundary(Node* root){
    if(root == NULL){
        return;
    }

    if(root->left == NULL && root->right == NULL){
        return;
    }

    cout<<root->data<<" ";

    if(root->left != NULL){
        printleftboundary(root->left);
    }
    else{
        printleftboundary(root->right);
    }
 }

 void printleafboundary(Node* root){
    if(root == NULL){
        return;
    }

    if(root->left == NULL && root->right == NULL){
        cout<< root->data << " ";
    }

    printleafboundary(root->left);
    printleafboundary(root->right);
 }

 void printrightboundary(Node* root){
    if(root == NULL){
        return;
    }

    if(root->left == NULL && root->right == NULL){
        return;
    }

    if(root->right != NULL){
        printrightboundary(root->right);
    }
    else{
        printrightboundary(root->left);
    }
    cout<<root->data<<" ";
 }

 void boundarytraversal(Node* root){
    if(root == NULL){
        return;
    }

    printleftboundary(root);
    printleafboundary(root);
    if(root->right != NULL){
        printrightboundary(root->right);
    }
    else{
        printrightboundary(root->left);
    }
 }

 int main(){
    Node* root = createtree();

    // kthelementfromdepth(root, 80, 2);


    // levelorder(root);

    // topview(root);
    // bottomview(root);
    // vector<int> leftview;
    // levelleftview(root, 0, leftview);

    // cout<<"Printing left view: "<<endl;
    // for(int i=0; i<leftview.size(); i++){
    //     cout<< leftview[i] << " " << endl;
    // }
 }
 //10 20 40 -1 -1 50 70 110 -1 -1 111 -1 -1 80 -1 -1 30 -1 60 -1 90 112 -1 -1 113 -1 -1