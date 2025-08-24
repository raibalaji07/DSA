#include<iostream>
using namespace std;

class node{
    public:
        int data;
        node* next;

        node(){
            this->next = NULL;
        }

        node(int data){
            this->data = data;
            this->next = NULL;
        }
};

void insertatstart(node* &head, int data){
    node* newnode = new node(data); 
    if(head != NULL){
        node* temp = head;
        while(temp->next != head){
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->next = head;
        head = newnode;
    }
    else{
        newnode->next = newnode;
        head = newnode;
    }
}

void insertatend(node* &head, int data){
    node* newnode = new node(data);
    if(head != NULL){
        node* temp = head;
        while(temp->next != head){
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->next = head;
    }
    else{
        newnode->next = newnode;
        head = newnode;
    }
}

void insertatpos(node* &head, int data, int pos){
    if(pos == 1){
        insertatstart(head, data);
    }
    else{
        node* newnode = new node(data);
        node* prev = head;
        node* curr = head->next;

        while(pos != 2){
            prev = curr;
            curr = curr->next;
            pos--;
        }

        prev->next = newnode;
        newnode->next = curr;
    }
}

void print(node* &head){
    node* temp = head;
    cout<<temp->data<<"->";
    temp = temp->next;
    while(temp != head){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<endl;
}

void deletefrompos(node* head, int pos){
    node* prev = head;
    node* curr = head->next;
    while(pos != 2){
        prev = curr;
        curr = curr->next;
    }
    prev->next = curr->next;
    curr->next = NULL;
    delete curr;
}

int main(){
    node* head = NULL;

    insertatstart(head, 10);
    insertatstart(head, 20);
    insertatend(head , 100);
    insertatstart(head, 30);
    insertatstart(head, 40);
    insertatstart(head, 50);
    insertatend(head , 60);
    insertatend(head , 70);
    insertatend(head , 80);
    insertatend(head , 90);
    insertatpos(head, 25, 4);
    deletefrompos(head, 7);

    print(head);

}