#include<iostream>
#define DLL_OVERFLOW;
using namespace std;
struct node
{
    node *prev;
    int item;
    node *next;
};
class DLL{
    private:
        node *start;
    public:
        DLL();
        void insertAtFirst(int);
        void insertAtLast(int);
        node* searchNode(int);
        void insertNode(node*,int);
        void deleteFirstNode();
        void deleteLastNode();
        ~DLL();
};
DLL::DLL(){
    start=nullptr;
}
void DLL::insertAtFirst(int data){
    node *n=new node;
    n->item=data;
    n->prev=nullptr;
    n->next=start;
    start=n;
}
void DLL::insertAtLast(int data){
    node *n=new node;
    n->item=data;
    n->next=nullptr;
    if(start==nullptr){
        n->prev=nullptr;
        start=n;
    }
    else{
        node *temp=start;
        while(temp->next!=nullptr)
            temp=temp->next;
        temp->next=n;
        n->prev=temp;
    }
}
node* DLL::searchNode(int data){
    if(start==nullptr)
        return nullptr;
    else{
        node *temp=start;
        while(temp->next!=nullptr){
            if(temp->item==data)
                return temp;
            temp=temp->next;
        }
        if(temp->item==data)
            return temp;
        else
            return nullptr;
    }
}
void DLL::insertNode(node *n,int data){
    if(start==nullptr)
    {
        throw DLL_OVERFLOW;
    }
    else{
        node *temp=start;
        while(temp->next!=nullptr)
        {
            if(temp==n)
            {
                node *t=temp->next;
                temp->next=n;
                n->prev=temp;
                n->next=t;
                n->item=data;
                t->prev=n;
            }
            temp=temp->next;
        }
        if(temp==n)
        {
            node *t=temp->next;
            temp->next=n;
            n->prev=temp;
            n->next=t;
            n->item=data;
            t->prev=n;
        }
    }    
}
void DLL::deleteFirstNode(){
    if(start!=nullptr)
    {
        if(start->next==nullptr)
        {
            delete start;
            start=nullptr;
        }
        else{
            node *temp=start;
            start=temp->next;
            start->prev=nullptr;
            delete temp;
        }
    }
}
void DLL::deleteLastNode(){
    if(start==nullptr){
        cout<<"List is empty"<<endl;
        return;
    }
    if(start->next==nullptr)
    {
        delete start;
        start = nullptr;
        return;
    }
    node *temp = start;
    while(temp->next !=nullptr)
        temp=temp->next;
    temp->prev->next=nullptr;
    delete temp;
}
DLL::~DLL(){
    while(start !=nullptr)
        deleteFirstNode();
}