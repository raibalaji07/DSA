#include<iostream>
using namespace std;

class Node
{
    public:
        Node* prevnode;
        int data;
        Node* nextNode;

        Node(){
            this->prevnode = NULL;
            this->nextNode = NULL;
        }

        Node(int data){
            this->data = data;
            this->prevnode = NULL;
            this->nextNode = NULL;
        }
};

void insertatfirst(Node* &head, Node* &tail, int data){
    Node* temp = new Node(data);
    temp->nextNode = head;
    if (head != NULL) {
        head->prevnode = temp;
    }
    head = temp;

    if (tail == NULL) {
        tail = head;
    }
}

void insertatend(Node* &head, Node* &tail, int data){
    Node* temp = new Node(data);
    if (tail != NULL) {
        tail->nextNode = temp;
        temp->prevnode = tail;
        tail = temp;
    } else {
        head = tail = temp;
    }
}

void insertnode(Node* &head, Node* &tail, int data, int position){
    if(position == 1){
        insertatfirst(head, tail, data);
    }
    else {
        Node* temp = new Node(data);
        Node* curr = head;
        Node* prev = NULL;

        while(position != 1){
            prev = curr;
            curr = curr->nextNode;
            position--;
        }

        if(curr == tail){
            insertatend(head, tail, data);
        }

        else{
            prev->nextNode = temp;
            curr->prevnode = temp;
            temp->nextNode = curr;
            temp->prevnode = prev;
        }
    }
}

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data << "->";
        temp = temp->nextNode;
    }
    cout<< endl;
}

int main() {
    Node* head = NULL;
    Node* tail = NULL;

    insertnode(head, tail, 10, 1);
    insertnode(head, tail, 20, 2);
    insertnode(head, tail, 30, 3);
    insertnode(head, tail, 40, 4);
    insertnode(head, tail, 50, 5);
    insertnode(head, tail, 60, 6);
    insertnode(head, tail, 70, 7);
    insertatend(head, tail, 100);
    
    print(head); 

    return 0;
}
