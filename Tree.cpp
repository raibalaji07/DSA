#include<iostream>
#include<queue>
#include<map>
using namespace std;

class Node {
    public:
        int data;
        Node* right;
        Node* left;

        Node(int val){
            this->data = val;
            this->left = NULL;
            this->right = NULL;
        }
};

//it return root node of created tree
Node* createtree(){
    cout<<"Enter the values"<<endl;

    int data;
    cin>>data;

    if(data == -1){
        return NULL;
    }

    //Step1 : create Node
    Node* root = new Node(data);

    //Step2: Create left subtree
    cout<<"Enter the value for left Node: "<< root->data << endl;
    root->left = createtree();

    //Step3: Create right subtree
    cout<<"Enter the value for right Node: "<< root->data << endl;
    root->right = createtree();
    return root;
}

//Preorder Traversal (NLR)
void POtraversal(Node* root){
    if(root == NULL){
        return;
    }

    //N L R

    //N
    cout << root->data << " ";

    //L
    POtraversal(root->left);

    //R
    POtraversal(root->right);

}

void InorderTraversal(Node* root){
    if(root == NULL){
        return;
    }

    //LNR

    //L
    InorderTraversal(root->left);

    //N
    cout << root->data << " ";

    //R
    InorderTraversal(root->right);
}

void postordertrav(Node* root){
    if(root == NULL){
        return;
    }

    //LNR

    //L
    postordertrav(root->left);

    //R
    postordertrav(root->right);

    //N
    cout << root->data << " ";
}

// All traversal ki Time complexity O(n) & Space O(n)  

//Level Order Traversal (Mechanism like Breadth first Traversal)
void levelordertraversal(Node* root){
    queue<Node*> q;
	q.push(root);
	q.push(NULL);

	//asli traversal start krete h 

	while(!q.empty()) {
		Node* front = q.front();
		q.pop();

		if(front == NULL) {
			cout << endl;
			if(!q.empty()) {
				q.push(NULL);
			}
		}
		else {
			//valid node wala case
			cout << front->data << " ";

			if(front->left != NULL) {
				q.push(front->left);
			}
			if(front->right != NULL) {
				q.push(front->right);
			}
		}
	}
}

void createmap(int inorder[], int size, map<int,int> &valueToIndexMap){
    for(int i=0; i<size; i++){
        int element = inorder[i];
        int index = i;
        valueToIndexMap[element] = index;
    }
}

Node* createtreeusingpreandinordertraversal(map<int, int> &valuetoindex,int preorder[], int inorder[], int &preIndex, int inorderstart, int inorderend, int size){
    if(preIndex >= size || inorderstart > inorderend){
        return NULL;
    }

    int element = preorder[preIndex];
    preIndex++;
    Node* root = new Node(element);
    int position = valuetoindex[element];

    root->left = createtreeusingpreandinordertraversal(valuetoindex,preorder ,inorder ,preIndex, inorderstart,position-1, size);
    root->right = createtreeusingpreandinordertraversal(valuetoindex,preorder ,inorder ,preIndex, position+1 ,inorderend, size);

    return root;
}

Node* createtreeusingpostandinordertraversal(map<int, int> &valuetoindex,int postorder[], int inorder[], int &postIndex, int inorderstart, int inorderend, int size){
    if(postIndex < 0 || inorderstart > inorderend){
        return NULL;
    }

    int element = postorder[postIndex];
    postIndex--;
    Node* root = new Node(element);
    int position = valuetoindex[element];

    root->right = createtreeusingpostandinordertraversal(valuetoindex, postorder, inorder, postIndex, position+1, inorderend, size);
    root->left = createtreeusingpostandinordertraversal(valuetoindex, postorder, inorder, postIndex, inorderstart, position-1, size);

    return root; 
}

int main(){
    int inorder[]= {8,14,6,2,10,4};
    int preOrder[] = {2,8,10,6,4,12};
    int size = 6;
    int preOrderIndex = 0;
    int inorderStart = 0;
    int inorderEnd = 5; 
    map<int,int> valueToIndexMap;
    createmap(inorder, size, valueToIndexMap);
    Node* root =  createtreeusingpreandinordertraversal(valueToIndexMap, preOrder, inorder, preOrderIndex, inorderStart,inorderEnd, size);
    cout << "Printing the entire tree: " << endl;
    levelordertraversal(root);

    // Node* root = createtree();
    // // cout<< root->data << endl;
    // cout << "Preorder Traversal: ";
    // POtraversal(root);
    // cout<<endl;

    // cout << "Inorder Traversal: ";
    // InorderTraversal(root);
    // cout<<endl;

    // cout << "Postorder Traversal: ";
    // postordertrav(root);
    // cout<<endl;

    // cout << "Level-order Traversal: ";
    // levelordertraversal(root);
    // cout<<endl;

    // return 0;
}