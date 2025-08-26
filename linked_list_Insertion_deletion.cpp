#include<bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node* next;


    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void search_function(Node* head, int set_data)
{
    Node* tmp = head;
    int flag = 0;
    int position = 0;
    while(tmp != NULL)
    {
        if(tmp->val == set_data)
        {
            flag = 1;
        }
        tmp = tmp->next;
        position++;
    }
    if(flag == 1)
        {
            cout << "found" << endl;
        }
        else
        {
            cout << "Not found" << endl;
        }
}

int search_function02(Node* head, int set_data)
{
    Node* tmp = head;
    int cnt = 0;

    while(tmp != NULL)
    {
        if(tmp->val == set_data)
        {
            cnt++;
        }
        tmp = tmp->next;
    }
    return cnt;
}
void insert_at_head(Node* &head,int val)
{
    Node* new_node = new Node(val);
    new_node->next = head;
    head = new_node;
}

void insert_at_tail(Node* &head, int val)
{
    Node* new_node = new Node(val);

    if(head == NULL)
    {
        head = new_node;
        return;
    }

    Node* tmp = head;
    while(tmp->next != NULL)
    {
       tmp = tmp->next;
    }
    
    tmp->next = new_node;

}
void insert_at_AnyPosition(Node* &head,int idx , int val)
{
    Node* new_node = new Node(val);

    Node* tmp = head;

    for(int i = 1; i < idx - 1; i++)
    {
        tmp = tmp->next;
    }
    new_node->next = tmp->next;
    tmp->next = new_node;
}
void delete_at_head(Node* &head)
{
    Node* delete_Node = head;
    head = head->next;
    delete delete_Node;
}

void delete_at_any_positon(Node* &head, int idx)
{
    Node* tmp = head;
    for(int i = 1; i < idx -1; i++)
    {
        tmp = tmp->next;
    }
    Node* delete_node = tmp->next;
    tmp->next = tmp->next->next;
    delete delete_node;
}
void display_linked_list(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(47);
    Node* d = new Node(47);
    Node* tail = new Node(25);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = tail;

    //search_function(head,25);
    int search = search_function02(head,47);
    cout << "this number found " << search << " times" << endl; 
    display_linked_list(head);

    insert_at_head(head,478);
    cout << "After insert at head: ";
    display_linked_list(head);

    insert_at_tail(head,14);
    cout << "After insert at tail: ";
    display_linked_list(head);

    insert_at_AnyPosition(head,3,87);
    cout << "After insert 3 Nuber position: ";
    display_linked_list(head);

    delete_at_head(head);
    cout << "After delete at head: ";
    display_linked_list(head);

    delete_at_any_positon(head,4);
    cout << "After delete at 4 number index: ";
    display_linked_list(head);


    return 0;
}