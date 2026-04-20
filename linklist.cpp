#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    
    Node(int val){
        data= val;
        next= NULL;
    }
    ~Node(){
        if(next!=NULL){
            delete next;
            next=NULL;
        }
    }
};
class List{//collection of multiple nodes
    Node* head;
    Node* tail;
    public:
    List(){
        head=NULL;
        tail=NULL;
    }
    ~List(){
        if(head!=NULL){
            delete head;
            head=NULL;

        }
    }
    void push_front(int val){
        Node* newNode= new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }
        else{
            newNode->next=head;
            head=newNode;
        }
    }
    void push_back(int val){
        Node* newNode= new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }
        else{
            tail->next=newNode;
            tail=newNode;
        }
    }

    void display(){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

void insertAtMiddle(int val ,int pos){
Node* newNode=new Node(val);
Node*temp=head;

for(int i=0;i<pos-1;i++){
    temp=temp->next;
}
newNode->next=temp->next;
temp->next=newNode;


}

void pop_front(){
    if(head!=NULL){
        Node* temp=head;
        head=head->next;
        delete temp;
    }
}
void pop_back(){
    if(head!=NULL){
        if(head==tail){
            delete head;
            head=tail=NULL;
        }
        else{
            Node* temp=head;
            while(temp->next!=tail){
                temp=temp->next;
            }
            delete tail;
            tail=temp;
            tail->next=NULL;
        }
    }
}

};
int main(){
 List l;
    l.push_front(10);
    l.push_front(20);
    l.push_front(30);
    l.push_back(40);
    l.push_back(50);

    l.display();
    l.insertAtMiddle(25,2);
    l.display();
    return 0;
}