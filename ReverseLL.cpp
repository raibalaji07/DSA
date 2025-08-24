#include<iostream>
using namespace std;

class Node
{   public:
        int data;
        Node* next;

        Node(){
            this->next = NULL;
        }

        Node(int data){
            this->data = data;
            this->next = NULL;
        }
};

int findLength(Node* &head){
    int len=0;
    Node* temp = head;
    while(temp!=NULL){
        len++;
        temp = temp->next;
    }

    return len;
}

void deleteNode(Node* &head, int pos){
    int length = findLength(head);
    if(head==NULL){
        cout<<"Nothing to delete"<<endl;
    }
    else if(pos>length){
        cout<<"Index out of bound"<<endl;
    }
    else{
        Node* prev = NULL;
        Node* curr = head;

        while(pos != 1){
            prev = curr;
            curr = curr->next;
            pos--;
        }

        prev->next = curr->next;
        curr->next = NULL;
        delete curr;
    }
}

void insertNode(Node* &head, int pos, int data){
    int length = findLength(head);
    if(head==NULL){
        Node* newNode = new Node(data);
        newNode->next=NULL;
        head=newNode;
    }
    else if(pos == 1){
        Node* newNode = new Node(data);
        newNode->next=head;
        head=newNode;
    }
    else if(pos>length+1){
        cout<<"Index out of bound"<<endl;
    }
    else{
        Node* curr = head;
        Node* prev = NULL;

        while(pos!=1){
            prev = curr;
            curr = curr->next;
            pos--;
        }

        Node* newNode = new Node(data);

        prev->next = newNode;
        newNode->next = curr;
    }
}

void print(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<endl;
}

void reverseLL(Node* &head){
    cout<<"Reversing the LL"<<endl;
    Node* prev = NULL;
    Node* curr = head;

    while(curr!=NULL){
        Node* temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }

    head = prev;

    print(head);
}

void swapnodes(Node* &head, int pos1, int pos2){
    int len = findLength(head);
    if(head == NULL){
        cout<<"LL empty"<<endl;
        return;
    }
    else if(pos1 == 1){
        Node* curr = head;
        Node* curr1 = head;
        Node* prev = NULL;

        while(pos2 != 1){
            prev = curr;
            curr = curr->next;
            pos2--;
        }

        Node* temp = curr1->next;
        curr1->next = curr->next;
        prev->next = curr;
        curr->next = temp;
        head = temp;
    }
    else if(pos2 == 1){
        Node* curr = head;
        Node* curr1 = head;
        Node* prev = NULL;

        while(pos1 != 1){
            prev = curr;
            curr = curr->next;
            pos1--;
        }

        Node* temp = curr1->next;
        curr1->next = curr->next;
        prev->next = curr;
        curr->next = temp;
        head = temp;
    }
    else if(len == 1){
        cout<<"Insuffient members"<<endl;
        return;
    }
    else{
        Node* prev = NULL;
        Node* curr = head;
        while(pos1!=1){
            prev = curr;
            curr = curr->next;
            pos1--;
        }
        Node* prev1 = NULL;
        Node* curr1 = head;
        while(pos2!=1){
            prev1 = curr;
            curr1 = curr1->next;
            pos2--;
        }
        Node* temp = curr->next;
        prev->next = curr1;
        curr->next = curr1->next;
        curr1->next = temp;
        prev1->next = curr;

    }
}

int main(){    
    Node* head = new Node(2);
    insertNode(head, 2, 4);
    insertNode(head, 3, 6);
    insertNode(head, 4, 8);
    insertNode(head, 5, 10);
    insertNode(head, 6, 12);

    swapnodes(head , 2, 4);

    print(head);
    reverseLL(head);
}