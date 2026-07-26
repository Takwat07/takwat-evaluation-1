#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};
void insert(Node* &head, int value)
{

    Node *newnode = new Node;
    newnode -> data = value;
    newnode -> next = NULL;

    if(head == NULL)
    {
        head=newnode;
        return;
    }
    Node *temp = head;
    while(temp -> next != NULL)
    {
        temp = temp-> next;
    }
    temp -> next = newnode;
}

void deleteNode(Node* &head, int value)
{
    if (head == NULL)
        return;

    if(head-> data == value)
    {
        Node *temp = head;
        head = head -> next;
        delete temp;
        return;
    }


    Node* current = head;
    while(current->next != NULL && current->next->data !=value)
    {
        current = current -> next;
    }
    if(current -> next != NULL)
    {
        Node* temp= current -> next;
        current -> next = temp->next;
        delete temp;
    }


}

void display(Node *head)
{
    Node *temp =head;
    while(temp  != NULL)
    {
        cout<< temp -> data << " -> " ;
        temp = temp -> next;
    }
    cout << "NULL" << endl;
}

int main ()
{
    Node *head = NULL;
     int n;
    cin >> n;
    int a[n];
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
        insert(head,a[i]);
    }
    cout << " Linked List " << endl;
    display(head);
    /* insert(head, 10);
     insert (head,20);
     insert(head,30); */
     cout<<"Delete: ";
     int x;
     cin>>x;
    deleteNode(head,x);
    cout << " Linked List " << endl;
    display(head);
}
