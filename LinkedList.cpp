#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    // default ctor
    Node()
    {
        cout << "Default ctor called" << endl;
        this->next = NULL;
    }

    // Paremeterized ctor
    Node(int data)
    {
        cout << "Paremeterized ctor called" << endl;
        this->data = data;
        this->next = NULL;
    }
};

void PrintLL(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
}

//&head is because it should be pass by refrence not pass by value
void insertatstart(Node *&head, int data)
{
    if (head == NULL)
    {
        Node *newnode = new Node(data);
        head = newnode;
    }
    else
    {
        Node *newnode = new Node(data);
        newnode->next = head;
        head = newnode;
    }
} 
int main()
{
    // //static alocation
    // Node a;

    // //dynamic allocation
    // Node* head = new Node();

    Node *first = new Node(10);
    Node *second = new Node(20);
    Node *third = new Node(30);
    Node *fourth = new Node(40);
    Node *fifth = new Node(50);

    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;

    // Linked List created
    Node *head = first;
    cout << "Printing LL" << endl;
    PrintLL(head);
    insertatstart(head, 500);
    PrintLL(head);

    return 0;
}